#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0215 数组中的第 K 个最大元素
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        (void)nums;
        (void)k;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/kth-largest-element-in-an-array/
    {
        vector<int> nums = {3, 2, 1, 5, 6, 4};
        EXPECT_EQ(solution.findKthLargest(nums, 2), 5);
    }
    {
        vector<int> nums = {3, 2, 3, 1, 2, 4, 5, 5, 6};
        EXPECT_EQ(solution.findKthLargest(nums, 4), 4);
    }

    cout << "0215_kth_largest_element_in_an_array: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
