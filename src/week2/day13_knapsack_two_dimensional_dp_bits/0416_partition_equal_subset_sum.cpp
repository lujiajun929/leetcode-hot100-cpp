#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0416 分割等和子集
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    bool canPartition(vector<int>& nums) {
        (void)nums;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/partition-equal-subset-sum/
    {
        vector<int> nums = {1, 5, 11, 5};
        EXPECT_TRUE(solution.canPartition(nums));
    }
    {
        vector<int> nums = {1, 2, 3, 5};
        EXPECT_EQ(solution.canPartition(nums), false);
    }

    cout << "0416_partition_equal_subset_sum: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
