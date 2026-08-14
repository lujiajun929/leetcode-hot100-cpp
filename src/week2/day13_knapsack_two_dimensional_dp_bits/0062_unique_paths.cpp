#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0062 不同路径
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int uniquePaths(int m, int n) {
        (void)m;
        (void)n;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/unique-paths/
    EXPECT_EQ(solution.uniquePaths(3, 7), 28);
    EXPECT_EQ(solution.uniquePaths(3, 2), 3);

    cout << "0062_unique_paths: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
