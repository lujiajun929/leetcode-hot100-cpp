#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0001 两数之和
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> index;
        for (int i = 0; i < nums.size(); ++i)
        {
            auto it = index.find(target - nums[i]);
            if (it != index.end())
            {
                return {i, it->second};
            }
            index[nums[i]] = i;
        }
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/two-sum/
    {
        vector<int> nums = {2, 7, 11, 15};
        auto actual = solution.twoSum(nums, 9);
        lc_test::normalize(actual);
        EXPECT_EQ(actual, (vector<int>{0, 1}));
    }
    {
        vector<int> nums = {3, 2, 4};
        auto actual = solution.twoSum(nums, 6);
        lc_test::normalize(actual);
        EXPECT_EQ(actual, (vector<int>{1, 2}));
    }

    cout << "0001_two_sum: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
