#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0051 N 皇后
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        (void)n;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/n-queens/
    {
        auto actual = solution.solveNQueens(4);
        vector<vector<string>> expected = {{".Q..", "...Q", "Q...", "..Q."}, {"..Q.", "Q...", "...Q", ".Q.."}};
        lc_test::normalize(actual);
        lc_test::normalize(expected);
        EXPECT_EQ(actual, expected);
    }
    EXPECT_EQ(solution.solveNQueens(1), (vector<vector<string>>{{"Q"}}));

    cout << "0051_n_queens: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
