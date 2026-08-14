#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0078 子集
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        (void)nums;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/subsets/
    {
        vector<int> nums = {1, 2, 3};
        auto actual = solution.subsets(nums);
        vector<vector<int>> expected = {{}, {1}, {2}, {1, 2}, {3}, {1, 3}, {2, 3}, {1, 2, 3}};
        lc_test::normalize_nested(actual);
        lc_test::normalize_nested(expected);
        EXPECT_EQ(actual, expected);
    }
    {
        vector<int> nums = {0};
        auto actual = solution.subsets(nums);
        vector<vector<int>> expected = {{}, {0}};
        lc_test::normalize_nested(actual);
        lc_test::normalize_nested(expected);
        EXPECT_EQ(actual, expected);
    }

    cout << "0078_subsets: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
