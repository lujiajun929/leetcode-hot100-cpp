#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0994 腐烂的橘子
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        (void)grid;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/rotting-oranges/
    {
        vector<vector<int>> grid = {{2, 1, 1}, {1, 1, 0}, {0, 1, 1}};
        EXPECT_EQ(solution.orangesRotting(grid), 4);
    }
    {
        vector<vector<int>> grid = {{2, 1, 1}, {0, 1, 1}, {1, 0, 1}};
        EXPECT_EQ(solution.orangesRotting(grid), -1);
    }

    cout << "0994_rotting_oranges: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
