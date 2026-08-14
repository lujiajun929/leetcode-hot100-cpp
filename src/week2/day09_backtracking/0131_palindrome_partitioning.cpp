#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0131 分割回文串
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    vector<vector<string>> partition(string s) {
        (void)s;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/palindrome-partitioning/
    {
        auto actual = solution.partition("aab");
        vector<vector<string>> expected = {{"a", "a", "b"}, {"aa", "b"}};
        lc_test::normalize(actual);
        lc_test::normalize(expected);
        EXPECT_EQ(actual, expected);
    }
    EXPECT_EQ(solution.partition("a"), (vector<vector<string>>{{"a"}}));

    cout << "0131_palindrome_partitioning: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
