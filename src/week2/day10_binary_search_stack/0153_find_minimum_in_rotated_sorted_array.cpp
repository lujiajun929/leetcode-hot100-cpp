#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0153 寻找旋转排序数组中的最小值
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int findMin(vector<int>& nums) {
        (void)nums;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/find-minimum-in-rotated-sorted-array/
    {
        vector<int> nums = {3, 4, 5, 1, 2};
        EXPECT_EQ(solution.findMin(nums), 1);
    }
    {
        vector<int> nums = {4, 5, 6, 7, 0, 1, 2};
        EXPECT_EQ(solution.findMin(nums), 0);
    }

    cout << "0153_find_minimum_in_rotated_sorted_array: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
