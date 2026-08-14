#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0032 最长有效括号
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int longestValidParentheses(string s) {
        (void)s;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/longest-valid-parentheses/
    EXPECT_EQ(solution.longestValidParentheses("(()"), 2);
    EXPECT_EQ(solution.longestValidParentheses(")()())"), 4);
    EXPECT_EQ(solution.longestValidParentheses(""), 0);

    cout << "0032_longest_valid_parentheses: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
