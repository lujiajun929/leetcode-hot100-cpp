#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0048 旋转图像
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
// 对角线上半区对换，行颠倒
class Solution {
public:
    void rotate(vector<vector<int>>& matrix)
    {
        int n = matrix.size();
        for (int row = 0; row < n; row++)
        {
            for (int col = row + 1; col < n; col++)
            {
                swap(matrix[row][col], matrix[col][row]);
            }
        }

        for (auto &item : matrix)
        {
            reverse(item.begin(), item.end());
        }
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/rotate-image/
    {
        vector<vector<int>> matrix = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
        solution.rotate(matrix);
        EXPECT_EQ(matrix, (vector<vector<int>>{{7, 4, 1}, {8, 5, 2}, {9, 6, 3}}));
    }
    {
        vector<vector<int>> matrix = {{5, 1, 9, 11}, {2, 4, 8, 10}, {13, 3, 6, 7}, {15, 14, 12, 16}};
        solution.rotate(matrix);
        EXPECT_EQ(matrix, (vector<vector<int>>{{15, 13, 2, 5}, {14, 3, 4, 1}, {12, 6, 8, 9}, {16, 7, 10, 11}}));
    }

    cout << "0048_rotate_image: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
