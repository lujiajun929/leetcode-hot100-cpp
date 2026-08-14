#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0240 搜索二维矩阵 II
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target)
    {
        if (matrix.empty() || matrix[0].empty())
        {
            return false;
        }

        int row = matrix.size();
        int col = matrix[0].size();

        int i = 0;
        int j = col - 1;
        while (i < row && j >= 0)
        {
            if (matrix[i][j] > target)
            {
                j--;
            } else if (matrix[i][j] < target)
            {
                i++;
            } else
            {
                return true;
            }
        }
        return false;
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/search-a-2d-matrix-ii/
    {
        vector<vector<int>> matrix = {{1, 4, 7, 11, 15}, {2, 5, 8, 12, 19}, {3, 6, 9, 16, 22}, {10, 13, 14, 17, 24}, {18, 21, 23, 26, 30}};
        EXPECT_TRUE(solution.searchMatrix(matrix, 5));
    }
    {
        vector<vector<int>> matrix = {{1, 4, 7, 11, 15}, {2, 5, 8, 12, 19}, {3, 6, 9, 16, 22}, {10, 13, 14, 17, 24}, {18, 21, 23, 26, 30}};
        EXPECT_EQ(solution.searchMatrix(matrix, 20), false);
    }

    cout << "0240_search_a_2d_matrix_ii: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
