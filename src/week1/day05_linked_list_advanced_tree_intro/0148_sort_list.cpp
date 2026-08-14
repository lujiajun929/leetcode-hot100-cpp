#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0148 排序链表
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    ListNode* sortList(ListNode* head) {
        (void)head;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/sort-list/
    {
        ListNode n4(3), n3(1, &n4), n2(2, &n3), n1(4, &n2);
        EXPECT_EQ(lc_test::list_to_vector(solution.sortList(&n1)), (vector<int>{1, 2, 3, 4}));
    }
    EXPECT_EQ(solution.sortList(nullptr), nullptr);

    cout << "0148_sort_list: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
