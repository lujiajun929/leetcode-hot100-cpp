#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0739 每日温度
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        (void)temperatures;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/daily-temperatures/
    {
        vector<int> temperatures = {73, 74, 75, 71, 69, 72, 76, 73};
        EXPECT_EQ(solution.dailyTemperatures(temperatures), (vector<int>{1, 1, 4, 2, 1, 1, 0, 0}));
    }
    {
        vector<int> temperatures = {30, 40, 50, 60};
        EXPECT_EQ(solution.dailyTemperatures(temperatures), (vector<int>{1, 1, 1, 0}));
    }

    cout << "0739_daily_temperatures: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
