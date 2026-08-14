#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0023 合并 K 个升序链表
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        (void)lists;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/merge-k-sorted-lists/
    {
        ListNode a3(5), a2(4, &a3), a1(1, &a2);
        ListNode b3(4), b2(3, &b3), b1(1, &b2);
        ListNode c2(6), c1(2, &c2);
        vector<ListNode*> lists = {&a1, &b1, &c1};
        EXPECT_EQ(lc_test::list_to_vector(solution.mergeKLists(lists)), (vector<int>{1, 1, 2, 3, 4, 4, 5, 6}));
    }
    {
        vector<ListNode*> lists;
        EXPECT_EQ(solution.mergeKLists(lists), nullptr);
    }

    cout << "0023_merge_k_sorted_lists: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
