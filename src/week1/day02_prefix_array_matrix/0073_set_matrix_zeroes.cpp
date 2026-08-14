#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0073 矩阵置零
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
/*
* 用 matrix[row][0] 标记第 row 行
  用 matrix[0][col] 标记第 col 列
  用两个 bool 单独保存第一行和第一列原来的状态
 */
class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix)
    {
        int rows = matrix.size();
        int cols = matrix[0].size();

        bool isFirstColHasZero = false;
        bool isFirstRowHasZero = false;

        for (int i = 0; i < cols; i++)
        {
            if (matrix[0][i] == 0)
            {
                isFirstRowHasZero = true;
                break;
            }
        }

        for (int i = 0; i < rows; i++)
        {
            if (matrix[i][0] == 0)
            {
                isFirstColHasZero = true;
                break;
            }
        }

        for (int i = 1; i < rows; i++)
        {
            for (int j = 1; j < cols; j++)
            {
                if (matrix[i][j] == 0)
                {
                    matrix[i][0] = 0;
                    matrix[0][j] = 0;
                }
            }
        }

        for (int i = 1; i < rows; i++)
        {
            for (int j = 1; j < cols; j++)
            {
                if (matrix[i][0] == 0 || matrix[0][j] == 0)
                {
                    matrix[i][j] = 0;
                }
            }
        }

        if (isFirstColHasZero)
        {
            for (int i = 0; i < rows; i++)
            {
                matrix[i][0] = 0;
            }
        }

        if (isFirstRowHasZero)
        {
            for (int i = 0; i < cols; i++)
            {
                matrix[0][i] = 0;
            }
        }
    }

    void setZeroes1(vector<vector<int>>& matrix)
    {
        if (matrix.empty() || matrix[0].empty())
        {
            return;
        }

        int rows = static_cast<int>(matrix.size());
        int columns = static_cast<int>(matrix[0].size());

        bool firstRowHasZero = false;
        bool firstColumnHasZero = false;

        // 记录第一行原本是否存在零。
        for (int col = 0; col < columns; ++col)
        {
            if (matrix[0][col] == 0)
            {
                firstRowHasZero = true;
                break;
            }
        }

        // 记录第一列原本是否存在零。
        for (int row = 0; row < rows; ++row)
        {
            if (matrix[row][0] == 0)
            {
                firstColumnHasZero = true;
                break;
            }
        }

        // 使用第一行和第一列记录内部区域的零。
        for (int row = 1; row < rows; ++row)
        {
            for (int col = 1; col < columns; ++col)
            {
                if (matrix[row][col] == 0)
                {
                    matrix[row][0] = 0;
                    matrix[0][col] = 0;
                }
            }
        }

        // 根据第一行和第一列的标记修改内部区域。
        for (int row = 1; row < rows; ++row)
        {
            for (int col = 1; col < columns; ++col)
            {
                if (matrix[row][0] == 0 ||
                    matrix[0][col] == 0)
                {
                    matrix[row][col] = 0;
                }
            }
        }

        // 最后处理第一行。
        if (firstRowHasZero)
        {
            for (int col = 0; col < columns; ++col)
            {
                matrix[0][col] = 0;
            }
        }

        // 最后处理第一列。
        if (firstColumnHasZero)
        {
            for (int row = 0; row < rows; ++row)
            {
                matrix[row][0] = 0;
            }
        }
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/set-matrix-zeroes/
    {
        vector<vector<int>> matrix = {{1, 1, 1}, {1, 0, 1}, {1, 1, 1}};
        solution.setZeroes(matrix);
        EXPECT_EQ(matrix, (vector<vector<int>>{{1, 0, 1}, {0, 0, 0}, {1, 0, 1}}));
    }
    {
        vector<vector<int>> matrix = {{0, 1, 2, 0}, {3, 4, 5, 2}, {1, 3, 1, 5}};
        solution.setZeroes(matrix);
        EXPECT_EQ(matrix, (vector<vector<int>>{{0, 0, 0, 0}, {0, 4, 5, 0}, {0, 3, 1, 0}}));
    }

    cout << "0073_set_matrix_zeroes: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
