#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0033 搜索旋转排序数组
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int search(vector<int>& nums, int target) {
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

    // LeetCode 官方示例：https://leetcode.cn/problems/search-in-rotated-sorted-array/
    {
        vector<int> nums = {4, 5, 6, 7, 0, 1, 2};
        EXPECT_EQ(solution.search(nums, 0), 4);
    }
    {
        vector<int> nums = {4, 5, 6, 7, 0, 1, 2};
        EXPECT_EQ(solution.search(nums, 3), -1);
    }

    cout << "0033_search_in_rotated_sorted_array: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
