#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0075 颜色分类
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    void sortColors(vector<int>& nums) {
        (void)nums;
        // TODO: 在这里实现算法。
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/sort-colors/
    {
        vector<int> nums = {2, 0, 2, 1, 1, 0};
        solution.sortColors(nums);
        EXPECT_EQ(nums, (vector<int>{0, 0, 1, 1, 2, 2}));
    }
    {
        vector<int> nums = {2, 0, 1};
        solution.sortColors(nums);
        EXPECT_EQ(nums, (vector<int>{0, 1, 2}));
    }

    cout << "0075_sort_colors: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
