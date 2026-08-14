#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0042 接雨水
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int trap(vector<int>& height) {
        (void)height;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/trapping-rain-water/
    {
        vector<int> height = {0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1};
        EXPECT_EQ(solution.trap(height), 6);
    }
    {
        vector<int> height = {4, 2, 0, 3, 2, 5};
        EXPECT_EQ(solution.trap(height), 9);
    }

    cout << "0042_trapping_rain_water: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
