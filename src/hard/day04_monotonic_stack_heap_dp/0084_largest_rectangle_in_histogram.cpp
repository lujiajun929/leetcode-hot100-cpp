#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0084 柱状图中最大的矩形
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        (void)heights;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/largest-rectangle-in-histogram/
    {
        vector<int> heights = {2, 1, 5, 6, 2, 3};
        EXPECT_EQ(solution.largestRectangleArea(heights), 10);
    }
    {
        vector<int> heights = {2, 4};
        EXPECT_EQ(solution.largestRectangleArea(heights), 4);
    }

    cout << "0084_largest_rectangle_in_histogram: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
