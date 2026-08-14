#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0206 反转链表
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        (void)head;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/reverse-linked-list/
    {
        ListNode n5(5), n4(4, &n5), n3(3, &n4), n2(2, &n3), n1(1, &n2);
        EXPECT_EQ(lc_test::list_to_vector(solution.reverseList(&n1)), (vector<int>{5, 4, 3, 2, 1}));
    }
    {
        ListNode n2(2), n1(1, &n2);
        EXPECT_EQ(lc_test::list_to_vector(solution.reverseList(&n1)), (vector<int>{2, 1}));
    }

    cout << "0206_reverse_linked_list: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
