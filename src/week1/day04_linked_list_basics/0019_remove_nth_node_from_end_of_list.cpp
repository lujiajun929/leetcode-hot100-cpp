#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0019 删除链表的倒数第 N 个结点
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        (void)head;
        (void)n;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/remove-nth-node-from-end-of-list/
    {
        ListNode n5(5), n4(4, &n5), n3(3, &n4), n2(2, &n3), n1(1, &n2);
        EXPECT_EQ(lc_test::list_to_vector(solution.removeNthFromEnd(&n1, 2)), (vector<int>{1, 2, 3, 5}));
    }
    {
        ListNode n1(1);
        EXPECT_EQ(solution.removeNthFromEnd(&n1, 1), nullptr);
    }

    cout << "0019_remove_nth_node_from_end_of_list: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
