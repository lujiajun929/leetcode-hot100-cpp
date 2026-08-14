#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0287 寻找重复数
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        (void)nums;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/find-the-duplicate-number/
    {
        vector<int> nums = {1, 3, 4, 2, 2};
        EXPECT_EQ(solution.findDuplicate(nums), 2);
    }
    {
        vector<int> nums = {3, 1, 3, 4, 2};
        EXPECT_EQ(solution.findDuplicate(nums), 3);
    }

    cout << "0287_find_the_duplicate_number: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
