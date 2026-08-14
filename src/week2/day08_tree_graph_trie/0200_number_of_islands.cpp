#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0200 岛屿数量
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        (void)grid;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/number-of-islands/
    {
        vector<vector<char>> grid = {{'1', '1', '1', '1', '0'}, {'1', '1', '0', '1', '0'}, {'1', '1', '0', '0', '0'}, {'0', '0', '0', '0', '0'}};
        EXPECT_EQ(solution.numIslands(grid), 1);
    }
    {
        vector<vector<char>> grid = {{'1', '1', '0', '0', '0'}, {'1', '1', '0', '0', '0'}, {'0', '0', '1', '0', '0'}, {'0', '0', '0', '1', '1'}};
        EXPECT_EQ(solution.numIslands(grid), 3);
    }

    cout << "0200_number_of_islands: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
