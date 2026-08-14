#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0005 最长回文子串
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    string longestPalindrome(string s)
    {
        int n = s.length();
        if (n < 2)
        {
            return s;
        }

        int bestStart = 0;
        int bestLen = 1;
        auto expand = [&](int left, int right)
        {
            while (left >= 0 && right < n && s[left] == s[right])
            {
                --left;
                ++right;
            }

            int curStart = left + 1;
            int curLength = right - 1 - (left + 1) + 1;
            if (curLength > bestLen)
            {
                bestLen = curLength;
                bestStart = curStart;
            }
        };

        for (int i = 0; i < n; i ++)
        {
            expand(i, i);
            expand(i, i + 1);
        }

        return s.substr(bestStart, bestLen);
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/longest-palindromic-substring/
    {
        string actual = solution.longestPalindrome("babad");
        EXPECT_TRUE(actual == "bab" || actual == "aba");
    }
    EXPECT_EQ(solution.longestPalindrome("cbbd"), string("bb"));

    cout << "0005_longest_palindromic_substring: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
