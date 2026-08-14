#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0160 相交链表
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    ListNode* getIntersectionNode(ListNode* headA, ListNode* headB) {
        (void)headA;
        (void)headB;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/intersection-of-two-linked-lists/
    {
        ListNode c2(5), c1(8, &c2);
        ListNode a2(1, &c1), a1(4, &a2);
        ListNode b3(1, &c1), b2(6, &b3), b1(5, &b2);
        EXPECT_EQ(solution.getIntersectionNode(&a1, &b1), &c1);
    }
    {
        ListNode a3(4), a2(6, &a3), a1(2, &a2);
        ListNode b2(5), b1(1, &b2);
        EXPECT_EQ(solution.getIntersectionNode(&a1, &b1), nullptr);
    }

    cout << "0160_intersection_of_two_linked_lists: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
