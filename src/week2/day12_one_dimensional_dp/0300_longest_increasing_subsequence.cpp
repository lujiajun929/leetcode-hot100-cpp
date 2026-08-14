#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0300 最长递增子序列
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        (void)nums;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/longest-increasing-subsequence/
    {
        vector<int> nums = {10, 9, 2, 5, 3, 7, 101, 18};
        EXPECT_EQ(solution.lengthOfLIS(nums), 4);
    }
    {
        vector<int> nums = {7, 7, 7, 7, 7, 7, 7};
        EXPECT_EQ(solution.lengthOfLIS(nums), 1);
    }

    cout << "0300_longest_increasing_subsequence: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
