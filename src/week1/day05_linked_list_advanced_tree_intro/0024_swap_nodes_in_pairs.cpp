#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0024 两两交换链表中的节点
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        (void)head;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/swap-nodes-in-pairs/
    {
        ListNode n4(4), n3(3, &n4), n2(2, &n3), n1(1, &n2);
        EXPECT_EQ(lc_test::list_to_vector(solution.swapPairs(&n1)), (vector<int>{2, 1, 4, 3}));
    }
    EXPECT_EQ(solution.swapPairs(nullptr), nullptr);

    cout << "0024_swap_nodes_in_pairs: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
