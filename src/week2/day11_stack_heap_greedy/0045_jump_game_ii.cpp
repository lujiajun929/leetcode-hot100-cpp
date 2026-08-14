#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0045 跳跃游戏 II
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int jump(vector<int>& nums) {
        (void)nums;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/jump-game-ii/
    {
        vector<int> nums = {2, 3, 1, 1, 4};
        EXPECT_EQ(solution.jump(nums), 2);
    }
    {
        vector<int> nums = {2, 3, 0, 1, 4};
        EXPECT_EQ(solution.jump(nums), 2);
    }

    cout << "0045_jump_game_ii: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
