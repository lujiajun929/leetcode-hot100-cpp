#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0064 最小路径和
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        (void)grid;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/minimum-path-sum/
    {
        vector<vector<int>> grid = {{1, 3, 1}, {1, 5, 1}, {4, 2, 1}};
        EXPECT_EQ(solution.minPathSum(grid), 7);
    }
    {
        vector<vector<int>> grid = {{1, 2, 3}, {4, 5, 6}};
        EXPECT_EQ(solution.minPathSum(grid), 12);
    }

    cout << "0064_minimum_path_sum: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
