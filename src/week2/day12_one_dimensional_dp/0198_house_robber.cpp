#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0198 打家劫舍
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int rob(vector<int>& nums) {
        (void)nums;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/house-robber/
    {
        vector<int> nums = {1, 2, 3, 1};
        EXPECT_EQ(solution.rob(nums), 4);
    }
    {
        vector<int> nums = {2, 7, 9, 3, 1};
        EXPECT_EQ(solution.rob(nums), 12);
    }

    cout << "0198_house_robber: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
