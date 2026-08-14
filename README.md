# LeetCode Hot 100 C++ 本地刷题项目

目标：只在浏览器读题和提交，编码、测试、调试、复盘全部在本地完成。

- 完整进度与每日题目：[hot100_plan.md](hot100_plan.md)
- 官方题单：[LeetCode 热题 100](https://leetcode.cn/studyplan/top-100-liked/)

## 目录

```text
leetcode-hot100-cpp/
├── src/        # 按 week/day 分类；每题一个 Solution + 本地 main 测试
├── include/    # 本地断言、链表和二叉树测试辅助
├── notes/      # 每题复盘与错题原因
├── templates/  # 新题模板和常见算法模板
├── docs/       # C++ / 算法模式速查
├── scripts/    # 创建题目、提取提交代码
└── bin/        # 本地编译产物（不提交到 Git）
```

## 5 分钟开始

环境要求：支持 C++17 的 `g++`；需要断点调试时再安装 `gdb`。

```bash
# 1. 按 hot100_plan.md 打开当天已经准备好的源文件
# 例如：src/week1/day01_hash_two_pointer_array/0128_longest_consecutive_sequence.cpp

# 2. 编写后，用 Sanitizer 编译并运行
./run.sh 0128_longest_consecutive_sequence

# 3. 提取提交区；加 --copy 可直接复制到系统剪贴板
./scripts/submission.sh 0128_longest_consecutive_sequence
./scripts/submission.sh 0128_longest_consecutive_sequence --copy
```

Hot 100 之外的额外题目可用 `./scripts/new_problem.sh 题号_英文名` 创建，文件会放入 `src/extra/`。

`--copy` 会依次尝试 WSL 的 `clip.exe`、Wayland 的 `wl-copy` 和 X11 的 `xclip`。没有剪贴板工具时，去掉 `--copy`，从终端输出复制即可。

## 在 Windows CLion 中使用（推荐）

1. 用 CLion 打开项目根目录，CLion 会自动识别 `CMakeLists.txt`。
2. 打开 `Settings | Build, Execution, Deployment | Toolchains`，选择 CLion 自带的 `MinGW` 工具链。
3. 打开 `Settings | Build, Execution, Deployment | CMake`，确认 Debug Profile 的 Toolchain 也是这个 `MinGW`。
4. 等待 CMake 加载完成，在右上角运行目标中选择题目名，例如 `0001_two_sum`。
5. 选择 `Debug` 配置：点击绿色三角运行，或在代码左侧添加断点后点击甲虫图标调试。
6. 新建题目后，如果目标没有自动出现，执行 `Tools | CMake | Reload CMake Project`。

每个 `src/**/*.cpp` 都会自动生成同名运行目标，因此不需要为每道题修改 `CMakeLists.txt`。Windows MinGW 不链接 AddressSanitizer/UndefinedBehaviorSanitizer，Debug 构建会自动改用 libstdc++ 调试模式，检查常见的容器越界和非法迭代器问题。Linux/WSL 的 Debug 构建仍会启用 Sanitizer。

如果以后切换编译器后仍需要手动关闭 Sanitizer，可在 CLion 的 CMake options 中添加：

```text
-DLEETCODE_ENABLE_SANITIZERS=OFF
```

需要一次运行全部已完成题目的本地测试时，在 CLion 中新建一个 CTest 运行配置并选择全部测试。只有文件顶部标记为 `// STATUS: DONE` 的题目才会加入回归，空模板不会产生“假通过”。

## 源文件约定

每个文件分成两块：

```cpp
// LEETCODE_SUBMISSION_BEGIN
class Solution {
    // 唯一需要提交的实现
};
// LEETCODE_SUBMISSION_END

int main() {
    // 本地测试；submission.sh 不会提取这一部分
}
```

不要把本地辅助代码写进两个提交标记之间。链表和二叉树题在本地直接使用 `ListNode`、`TreeNode`；网站提交时 LeetCode 会提供对应定义。

建议每题最少写 3 类用例：

1. 模板中已经提供的 LeetCode 官方示例；
2. 自己补充空输入、单元素、最小尺寸等边界；
3. 自己补充一个容易击穿当前思路的反例，例如重复值、全负数、极端顺序。

空实现虽然可以编译，但运行时会在官方示例断言处失败；完成算法后所有断言通过，才把文件状态改为 `DONE`。

断言示例：

```cpp
EXPECT_EQ(actual, expected);
EXPECT_TRUE(condition);

// 结果顺序不固定时，比较前先标准化
lc_test::normalize(values);
lc_test::normalize_nested(matrix);

// 链表 / 二叉树辅助
ListNode* head = lc_test::build_list({1, 2, 3});
TreeNode* root = lc_test::build_tree({1, 2, 3, nullopt, 4});
```

动态分配的链表/树在测试结束时调用 `lc_test::destroy_list` / `lc_test::destroy_tree`，否则 AddressSanitizer 会报告内存泄漏。环形链表需要先断环再释放。

## 编译、回归和调试

```bash
# 默认：AddressSanitizer + UndefinedBehaviorSanitizer，并运行
./run.sh 0001_two_sum

# 只生成 O0 调试二进制，不运行
./run.sh 0001_two_sum build

# 生成调试二进制并进入 GDB（本机需安装 gdb）
./run.sh 0001_two_sum debug

# 接近网站的 O2 构建并运行
./run.sh 0001_two_sum release

# 编译并运行 src/ 下的所有题，提交前做回归
./run.sh all
```

常用 GDB 命令：`break Solution::方法名`、`run`、`next`、`step`、`print 变量`、`continue`、`backtrace`、`quit`。

## 每题固定工作流

1. 浏览器只读题，先写清输入边界和目标复杂度。
2. Easy 限时 20 分钟、Medium 限时 35 分钟。到时仍没思路就看一个提示；再过 10 分钟仍卡住再看题解。
3. 关闭题解，在本地从空白重新实现，不要边看边抄。
4. 跑本地测试；必要时用 GDB 或 Sanitizer 定位问题。
5. 用 `submission.sh` 提取代码，到网站提交。
6. AC 后填写 `notes/`：核心模式、复杂度、首个失败用例和错误原因。
7. D+1 口述思路，D+3 重写黄色/红色题，D+7 再做一次混合复刷。

两周完成 88 道 Easy/Medium 属于高强度安排，建议每天预留 4–6 小时。目标不是保持“全绿”，而是明确记录哪些题能独立完成、哪些题必须进入复刷队列。
