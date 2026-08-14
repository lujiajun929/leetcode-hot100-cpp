#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0004 寻找两个正序数组的中位数
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        (void)nums1;
        (void)nums2;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/median-of-two-sorted-arrays/
    {
        vector<int> nums1 = {1, 3};
        vector<int> nums2 = {2};
        EXPECT_EQ(solution.findMedianSortedArrays(nums1, nums2), 2.0);
    }
    {
        vector<int> nums1 = {1, 2};
        vector<int> nums2 = {3, 4};
        EXPECT_EQ(solution.findMedianSortedArrays(nums1, nums2), 2.5);
    }

    cout << "0004_median_of_two_sorted_arrays: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
