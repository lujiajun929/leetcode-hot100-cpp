#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0322 零钱兑换
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        (void)coins;
        (void)amount;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/coin-change/
    {
        vector<int> coins = {1, 2, 5};
        EXPECT_EQ(solution.coinChange(coins, 11), 3);
    }
    {
        vector<int> coins = {2};
        EXPECT_EQ(solution.coinChange(coins, 3), -1);
    }

    cout << "0322_coin_change: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
