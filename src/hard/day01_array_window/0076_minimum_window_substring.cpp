#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0076 最小覆盖子串
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    string minWindow(string s, string t) {
        (void)s;
        (void)t;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/minimum-window-substring/
    EXPECT_EQ(solution.minWindow("ADOBECODEBANC", "ABC"), string("BANC"));
    EXPECT_EQ(solution.minWindow("a", "a"), string("a"));
    EXPECT_EQ(solution.minWindow("a", "aa"), string(""));

    cout << "0076_minimum_window_substring: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
