#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0035 搜索插入位置
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        (void)nums;
        (void)target;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/search-insert-position/
    {
        vector<int> nums = {1, 3, 5, 6};
        EXPECT_EQ(solution.searchInsert(nums, 5), 2);
    }
    {
        vector<int> nums = {1, 3, 5, 6};
        EXPECT_EQ(solution.searchInsert(nums, 2), 1);
    }

    cout << "0035_search_insert_position: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
