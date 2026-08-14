#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0011 盛最多水的容器
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0;
        int right = height.size() - 1;
        int res = 0;
        while (left < right)
        {
            int width = right - left;
            int curArea = width * min(height[left], height[right]);
            res = max(res, curArea);
            if (height[left] < height[right])
            {
                left++;
            } else
            {
                right--;
            }
        }
        return res;
    }
};
// LEETCODE_SUBMISSION_END


int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/container-with-most-water/
    {
        vector<int> height = {1, 8, 6, 2, 5, 4, 8, 3, 7};
        EXPECT_EQ(solution.maxArea(height), 49);
    }
    {
        vector<int> height = {1, 1};
        EXPECT_EQ(solution.maxArea(height), 1);
    }

    cout << "0011_container_with_most_water: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
