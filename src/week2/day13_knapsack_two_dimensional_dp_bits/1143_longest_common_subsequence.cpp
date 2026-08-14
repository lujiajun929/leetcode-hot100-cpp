#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 1143 最长公共子序列
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        (void)text1;
        (void)text2;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/longest-common-subsequence/
    EXPECT_EQ(solution.longestCommonSubsequence("abcde", "ace"), 3);
    EXPECT_EQ(solution.longestCommonSubsequence("abc", "def"), 0);

    cout << "1143_longest_common_subsequence: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
