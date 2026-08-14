#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0039 组合总和
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        (void)candidates;
        (void)target;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/combination-sum/
    {
        vector<int> candidates = {2, 3, 6, 7};
        auto actual = solution.combinationSum(candidates, 7);
        vector<vector<int>> expected = {{2, 2, 3}, {7}};
        lc_test::normalize_nested(actual);
        lc_test::normalize_nested(expected);
        EXPECT_EQ(actual, expected);
    }
    {
        vector<int> candidates = {2, 3, 5};
        auto actual = solution.combinationSum(candidates, 8);
        vector<vector<int>> expected = {{2, 2, 2, 2}, {2, 3, 3}, {3, 5}};
        lc_test::normalize_nested(actual);
        lc_test::normalize_nested(expected);
        EXPECT_EQ(actual, expected);
    }

    cout << "0039_combination_sum: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
