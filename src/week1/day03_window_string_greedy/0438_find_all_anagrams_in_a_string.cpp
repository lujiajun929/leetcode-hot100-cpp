#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0438 找到字符串中所有字母异位词
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    vector<int> findAnagrams(string s, string p)
    {
        vector<int> ans;

        int n = s.length();
        int windowSize = p.length();

        if (windowSize > n)
        {
            return ans;
        }

        vector<int> sCount(26, 0);
        vector<int> pCount(26, 0);
        for (auto it : p)
        {
            pCount[it - 'a']++;
        }

        for (int right = 0; right < n; right++)
        {
            ++sCount[s[right] - 'a'];

            if (right >= windowSize)
            {
                --sCount[s[right - windowSize] - 'a'];
            }

            if (right >= windowSize - 1 && sCount == pCount)
            {
                int left = right - windowSize + 1;
                ans.push_back(left);
            }
        }

        return ans;
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/find-all-anagrams-in-a-string/
    EXPECT_EQ(solution.findAnagrams("cbaebabacd", "abc"), (vector<int>{0, 6}));
    EXPECT_EQ(solution.findAnagrams("abab", "ab"), (vector<int>{0, 1, 2}));

    cout << "0438_find_all_anagrams_in_a_string: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
