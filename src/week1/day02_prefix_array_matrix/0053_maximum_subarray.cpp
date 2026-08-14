#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0053 最大子数组和
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
// 要么是自己 要么拼在前一个dp内
class Solution {
public:
    int maxSubArray(vector<int>& nums)
    {
        int n = nums.size();
        vector<int> dp(n);
        dp[0] = nums[0];
        int ans = dp[0];
        for (int i = 1; i < n; ++i)
        {
            dp[i] = max(nums[i], dp[i - 1] + nums[i]);
            ans = max(dp[i], ans);
        }

        return ans;
    }

    // 动态规划
    int maxSubArray2(vector<int>& nums)
    {
        int currentSum = nums[0];
        int answer = nums[0];

        for (int i = 1; i < static_cast<int>(nums.size()); ++i)
        {
            // 要么从 nums[i] 重新开始，
            // 要么把 nums[i] 接在前面的子数组后面。
            currentSum = max(
                nums[i],
                currentSum + nums[i]
            );

            // 记录所有位置中出现过的最大结果。
            answer = max(answer, currentSum);
        }

        return answer;
    }

    // 前缀和
    int maxSubArray1(vector<int>& nums)
    {
        int prefixSum = 0;
        int minPrefix = 0;
        int answer = nums[0];

        for (int num : nums)
        {
            prefixSum += num;

            // 当前前缀和减去此前最小的前缀和。
            answer = max(answer, prefixSum - minPrefix);

            // 当前前缀和留给后面的元素使用。
            minPrefix = min(minPrefix, prefixSum);
        }

        return answer;
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/maximum-subarray/
    {
        vector<int> nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
        EXPECT_EQ(solution.maxSubArray(nums), 6);
    }
    {
        vector<int> nums = {1};
        EXPECT_EQ(solution.maxSubArray(nums), 1);
    }

    cout << "0053_maximum_subarray: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
