#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0034 在排序数组中查找元素的第一个和最后一个位置
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        (void)nums;
        (void)target;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/find-first-and-last-position-of-element-in-sorted-array/
    {
        vector<int> nums = {5, 7, 7, 8, 8, 10};
        EXPECT_EQ(solution.searchRange(nums, 8), (vector<int>{3, 4}));
    }
    {
        vector<int> nums = {5, 7, 7, 8, 8, 10};
        EXPECT_EQ(solution.searchRange(nums, 6), (vector<int>{-1, -1}));
    }

    cout << "0034_find_first_and_last_position_of_element_in_sorted_array: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
