#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0128 最长连续序列
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int longestConsecutive(vector<int>& nums)
    {
        unordered_set<int> idx(nums.begin(), nums.end());
        int res = 0;
        for (int num : idx)
        {
            if (idx.count(num - 1) != 0)
            {
                continue;
            }

            int curLength = 1;
            int curNum = num;
            while (idx.count(curNum + 1) != 0)
            {
                curLength++;
                curNum++;
            }
            res = max(res, curLength);
        }
        return res;
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/longest-consecutive-sequence/
    {
        vector<int> nums = {100, 4, 200, 1, 3, 2};
        EXPECT_EQ(solution.longestConsecutive(nums), 4);
    }
    {
        vector<int> nums = {0, 3, 7, 2, 5, 8, 4, 6, 0, 1};
        EXPECT_EQ(solution.longestConsecutive(nums), 9);
    }

    cout << "0128_longest_consecutive_sequence: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
