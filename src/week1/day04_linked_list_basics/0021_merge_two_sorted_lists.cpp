#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0021 合并两个有序链表
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        (void)list1;
        (void)list2;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/merge-two-sorted-lists/
    {
        ListNode a3(4), a2(2, &a3), a1(1, &a2);
        ListNode b3(4), b2(3, &b3), b1(1, &b2);
        EXPECT_EQ(lc_test::list_to_vector(solution.mergeTwoLists(&a1, &b1)), (vector<int>{1, 1, 2, 3, 4, 4}));
    }
    EXPECT_EQ(solution.mergeTwoLists(nullptr, nullptr), nullptr);

    cout << "0021_merge_two_sorted_lists: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
