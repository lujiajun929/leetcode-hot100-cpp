#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0049 字母异位词分组
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        unordered_map<string, vector<string>> groups;
        for (auto str : strs)
        {
            string key = str;
            sort(str.begin(), str.end());
            groups[str].push_back(key);
        }

        for (auto it : groups)
        {
            ans.push_back(it.second);
        }
        return ans;
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/group-anagrams/
    {
        vector<string> strs = {"eat", "tea", "tan", "ate", "nat", "bat"};
        auto actual = solution.groupAnagrams(strs);
        vector<vector<string>> expected = {{"bat"}, {"nat", "tan"}, {"ate", "eat", "tea"}};
        lc_test::normalize_nested(actual);
        lc_test::normalize_nested(expected);
        EXPECT_EQ(actual, expected);
    }
    {
        vector<string> strs = {""};
        EXPECT_EQ(solution.groupAnagrams(strs), (vector<vector<string>>{{""}}));
    }

    cout << "0049_group_anagrams: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
