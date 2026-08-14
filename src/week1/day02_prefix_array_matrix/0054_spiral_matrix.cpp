#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0054 螺旋矩阵
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
/*
* 这道题最重要的模板是：

  左到右遍历 top，然后 top++
  上到下遍历 right，然后 right--
  右到左遍历 bottom，然后 bottom--
  下到上遍历 left，然后 left++

  并始终记住：

  if (top <= bottom)

  和：

  if (left <= right)

  这两个防止重复遍历的边界判断。
 */
class Solution
{
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix)
    {
        vector<int> ans;
        if (matrix.empty() || matrix[0].empty())
        {
            return ans;
        }

        int row = matrix.size();
        int col = matrix[0].size();

        int top = 0;
        int bottom = row - 1;
        int left = 0;
        int right = col - 1;

        while (left <= right && top <= bottom)
        {
            for (int i = left; i <= right; i++)
            {
                ans.push_back(matrix[top][i]);
            }
            top++;

            for (int i = top; i <= bottom; i++)
            {
                ans.push_back(matrix[i][right]);
            }
            right--;

            if (top <= bottom)
            {
                for (int i = right; i >= left; i--)
                {
                    ans.push_back(matrix[bottom][i]);
                }
            }
            bottom--;

            if (left <= right)
            {
                for (int i = bottom; i >= top; i--)
                {
                    ans.push_back(matrix[i][left]);
                }
            }
            left++;
        }
        return ans;
    }
};

// LEETCODE_SUBMISSION_END

int main()
{
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/spiral-matrix/
    {
        vector<vector<int>> matrix = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
        EXPECT_EQ(solution.spiralOrder(matrix), (vector<int>{1, 2, 3, 6, 9, 8, 7, 4, 5}));
    }
    {
        vector<vector<int>> matrix = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
        EXPECT_EQ(solution.spiralOrder(matrix), (vector<int>{1, 2, 3, 4, 8, 12, 11, 10, 9, 5, 6, 7}));
    }

    cout << "0054_spiral_matrix: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
