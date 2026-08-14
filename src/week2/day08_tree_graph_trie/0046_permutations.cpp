#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0046 全排列
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        (void)nums;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/permutations/
    {
        vector<int> nums = {1, 2, 3};
        auto actual = solution.permute(nums);
        vector<vector<int>> expected = {{1, 2, 3}, {1, 3, 2}, {2, 1, 3}, {2, 3, 1}, {3, 1, 2}, {3, 2, 1}};
        lc_test::normalize(actual);
        lc_test::normalize(expected);
        EXPECT_EQ(actual, expected);
    }
    {
        vector<int> nums = {0, 1};
        auto actual = solution.permute(nums);
        vector<vector<int>> expected = {{0, 1}, {1, 0}};
        lc_test::normalize(actual);
        lc_test::normalize(expected);
        EXPECT_EQ(actual, expected);
    }

    cout << "0046_permutations: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
