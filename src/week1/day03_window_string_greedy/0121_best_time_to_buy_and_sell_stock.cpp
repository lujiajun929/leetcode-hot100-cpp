#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0121 买卖股票的最佳时机
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int maxProfit(vector<int>& prices)
    {
        int minPrice = prices[0];
        int ans = 0;
        for (auto price : prices)
        {
            ans = max(ans, price - minPrice);
            minPrice = min(minPrice, price);
        }
        return ans;
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/best-time-to-buy-and-sell-stock/
    {
        vector<int> prices = {7, 1, 5, 3, 6, 4};
        EXPECT_EQ(solution.maxProfit(prices), 5);
    }
    {
        vector<int> prices = {7, 6, 4, 3, 1};
        EXPECT_EQ(solution.maxProfit(prices), 0);
    }

    cout << "0121_best_time_to_buy_and_sell_stock: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
