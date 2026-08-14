cmake_minimum_required(VERSION 3.16)

project(leetcode_hot100_cpp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

option(LEETCODE_ENABLE_SANITIZERS
       "Enable AddressSanitizer and UndefinedBehaviorSanitizer in Debug builds"
       ON)

# CLion 自带的 Windows MinGW 不包含 libasan/libubsan。Sanitizer 仅在
# Linux/macOS 的 GCC/Clang 下启用；Windows Debug 使用 libstdc++ 调试模式。
set(LEETCODE_USE_SANITIZERS OFF)
if(LEETCODE_ENABLE_SANITIZERS
   AND NOT WIN32
   AND CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
    set(LEETCODE_USE_SANITIZERS ON)
elseif(LEETCODE_ENABLE_SANITIZERS AND WIN32)
    message(STATUS
            "Sanitizers disabled on Windows; using native debug checks instead")
endif()

file(GLOB_RECURSE PROBLEM_SOURCES CONFIGURE_DEPENDS
     "${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp")

if(NOT PROBLEM_SOURCES)
    message(FATAL_ERROR "No problem source files found under src/")
endif()

enable_testing()
set(SOLVED_COUNT 0)

foreach(PROBLEM_SOURCE IN LISTS PROBLEM_SOURCES)
    get_filename_component(PROBLEM_NAME "${PROBLEM_SOURCE}" NAME_WE)

    # 每个源文件都有自己的 main()，因此每道题对应一个独立可执行目标。
    add_executable("${PROBLEM_NAME}" "${PROBLEM_SOURCE}")
    target_include_directories("${PROBLEM_NAME}" PRIVATE
                               "${CMAKE_CURRENT_SOURCE_DIR}/include")

    if(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
        target_compile_options("${PROBLEM_NAME}" PRIVATE
                               -Wall
                               -Wextra
                               -Wshadow)

        if(LEETCODE_USE_SANITIZERS)
            target_compile_options("${PROBLEM_NAME}" PRIVATE
                "$<$<CONFIG:Debug>:-fsanitize=address,undefined>"
                "$<$<CONFIG:Debug>:-fno-omit-frame-pointer>")
            target_link_options("${PROBLEM_NAME}" PRIVATE
                "$<$<CONFIG:Debug>:-fsanitize=address,undefined>")
        endif()
    endif()

    if(CMAKE_CXX_COMPILER_ID STREQUAL "GNU")
        # 在 MinGW Debug 下提供容器越界和非法迭代器等运行期检查。
        target_compile_definitions("${PROBLEM_NAME}" PRIVATE
                                   "$<$<CONFIG:Debug>:_GLIBCXX_DEBUG>")
    endif()

    # 只有显式标记为 DONE 的题目才进入全量回归，空模板不会产生假通过。
    file(STRINGS "${PROBLEM_SOURCE}" PROBLEM_STATUS
         REGEX "^// STATUS: DONE$")
    if(PROBLEM_STATUS)
        add_test(NAME "${PROBLEM_NAME}" COMMAND "${PROBLEM_NAME}")
        math(EXPR SOLVED_COUNT "${SOLVED_COUNT} + 1")
    endif()
endforeach()

list(LENGTH PROBLEM_SOURCES PROBLEM_COUNT)
message(STATUS
        "Configured ${PROBLEM_COUNT} problem target(s), ${SOLVED_COUNT} solved test(s)")
