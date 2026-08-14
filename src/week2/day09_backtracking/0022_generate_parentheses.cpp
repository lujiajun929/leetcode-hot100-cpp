#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0022 括号生成
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    vector<string> generateParenthesis(int n) {
        (void)n;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/generate-parentheses/
    {
        auto actual = solution.generateParenthesis(3);
        vector<string> expected = {"((()))", "(()())", "(())()", "()(())", "()()()"};
        lc_test::normalize(actual);
        lc_test::normalize(expected);
        EXPECT_EQ(actual, expected);
    }
    EXPECT_EQ(solution.generateParenthesis(1), (vector<string>{"()"}));

    cout << "0022_generate_parentheses: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
