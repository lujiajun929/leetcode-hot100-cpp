#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0003 无重复字符的最长子串
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution
{
public:
    int lengthOfLongestSubstring(string s)
    {
        unordered_map<char, int> lastPos;
        int left = 0;
        int ans = 0;
        for (int i = 0; i < s.length(); i++)
        {
            auto it = lastPos.find(s[i]);
            if (it != lastPos.end() && it->second >= left)
            {
                left = it->second + 1;
            }
            lastPos[s[i]] = i;
            ans = max(ans, i - left + 1);
        }
        return ans;
    }
};

// LEETCODE_SUBMISSION_END

int main()
{
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/longest-substring-without-repeating-characters/
    EXPECT_EQ(solution.lengthOfLongestSubstring("abcabcbb"), 3);
    EXPECT_EQ(solution.lengthOfLongestSubstring("bbbbb"), 1);
    EXPECT_EQ(solution.lengthOfLongestSubstring("pwwkew"), 3);

    cout << "0003_longest_substring_without_repeating_characters: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
