#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0141 环形链表
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    bool hasCycle(ListNode* head) {
        (void)head;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/linked-list-cycle/
    {
        ListNode n4(-4), n3(0, &n4), n2(2, &n3), n1(3, &n2);
        n4.next = &n2;
        EXPECT_TRUE(solution.hasCycle(&n1));
    }
    {
        ListNode n1(1);
        EXPECT_EQ(solution.hasCycle(&n1), false);
    }

    cout << "0141_linked_list_cycle: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
