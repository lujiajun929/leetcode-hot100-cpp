#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0041 缺失的第一个正数
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        (void)nums;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/first-missing-positive/
    {
        vector<int> nums = {1, 2, 0};
        EXPECT_EQ(solution.firstMissingPositive(nums), 3);
    }
    {
        vector<int> nums = {3, 4, -1, 1};
        EXPECT_EQ(solution.firstMissingPositive(nums), 2);
    }
    {
        vector<int> nums = {7, 8, 9, 11, 12};
        EXPECT_EQ(solution.firstMissingPositive(nums), 1);
    }

    cout << "0041_first_missing_positive: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
