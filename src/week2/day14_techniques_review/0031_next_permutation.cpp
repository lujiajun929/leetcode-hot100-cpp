#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0031 下一个排列
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        (void)nums;
        // TODO: 在这里实现算法。
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/next-permutation/
    {
        vector<int> nums = {1, 2, 3};
        solution.nextPermutation(nums);
        EXPECT_EQ(nums, (vector<int>{1, 3, 2}));
    }
    {
        vector<int> nums = {3, 2, 1};
        solution.nextPermutation(nums);
        EXPECT_EQ(nums, (vector<int>{1, 2, 3}));
    }

    cout << "0031_next_permutation: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
