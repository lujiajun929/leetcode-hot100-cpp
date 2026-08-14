#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0055 跳跃游戏
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    bool canJump(vector<int>& nums) {
        (void)nums;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/jump-game/
    {
        vector<int> nums = {2, 3, 1, 1, 4};
        EXPECT_TRUE(solution.canJump(nums));
    }
    {
        vector<int> nums = {3, 2, 1, 0, 4};
        EXPECT_EQ(solution.canJump(nums), false);
    }

    cout << "0055_jump_game: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
