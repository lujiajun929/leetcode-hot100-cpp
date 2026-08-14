#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0025 K 个一组翻转链表
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        (void)head;
        (void)k;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/reverse-nodes-in-k-group/
    {
        ListNode n5(5), n4(4, &n5), n3(3, &n4), n2(2, &n3), n1(1, &n2);
        EXPECT_EQ(lc_test::list_to_vector(solution.reverseKGroup(&n1, 2)), (vector<int>{2, 1, 4, 3, 5}));
    }
    {
        ListNode n5(5), n4(4, &n5), n3(3, &n4), n2(2, &n3), n1(1, &n2);
        EXPECT_EQ(lc_test::list_to_vector(solution.reverseKGroup(&n1, 3)), (vector<int>{3, 2, 1, 4, 5}));
    }

    cout << "0025_reverse_nodes_in_k_group: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
