#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0560 和为 K 的子数组
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
// 当前前缀和为 prefixSum 时，之前每出现一次 prefixSum - k，就能组成一个和为 k 的连续子数组。
class Solution {
public:
    int subarraySum(vector<int>& nums, int k)
    {
        int ans = 0;
        // 前缀和，出现的次数
        unordered_map<int, int> prefixCount;
        prefixCount[0] = 1;

        int prefixSum = 0;
        for (int i = 0; i < nums.size(); i++)
        {
            prefixSum += nums[i];

            auto it = prefixCount.find (prefixSum - k);
            if (it != prefixCount.end())
            {
                ans += it->second;
            }
            prefixCount[prefixSum] = prefixCount[prefixSum] + 1;
        }
        return ans;
    }

  /*
  假设遍历到某个位置时，当前前缀和是：

  currentPrefix

  我们希望找到一个以前的前缀和 previousPrefix，使两者之间的子数组和等于 k：

  currentPrefix - previousPrefix = k

  移项得到：

  previousPrefix = currentPrefix - k

  因此，对于当前前缀和，只需要知道：

  之前出现过多少次 currentPrefix - k

  出现一次，就说明存在一个和为 k 的子数组。

  出现两次，就说明存在两个和为 k 的子数组。

  所以需要使用哈希表记录：

  前缀和 -> 这个前缀和此前出现的次数

  对应的 C++ 类型是：

  unordered_map<int, int> prefixCount;
  */
    int subarraySum1(vector<int>& nums, int k)
    {
        // key：之前出现过的前缀和
        // value：这个前缀和出现的次数
        unordered_map<int, int> prefixCount;

        // 在读取任何元素之前，前缀和为 0，并且出现过一次。
        prefixCount[0] = 1;

        int prefixSum = 0;
        int answer = 0;

        for (int num : nums)
        {
            prefixSum += num;

            // 如果之前存在前缀和 prefixSum - k，
            // 那么它之后到当前位置的子数组和就是 k。
            auto it = prefixCount.find(prefixSum - k);

            if (it != prefixCount.end())
            {
                answer += it->second;
            }

            // 当前前缀和留给后面的元素使用。
            ++prefixCount[prefixSum];
        }

        return answer;
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/subarray-sum-equals-k/
    {
        vector<int> nums = {1, 1, 1};
        EXPECT_EQ(solution.subarraySum(nums, 2), 2);
    }
    {
        vector<int> nums = {1, 2, 3};
        EXPECT_EQ(solution.subarraySum(nums, 3), 2);
    }

    cout << "0560_subarray_sum_equals_k: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
