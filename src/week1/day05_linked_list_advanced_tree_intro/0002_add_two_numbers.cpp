#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0002 两数相加
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        (void)l1;
        (void)l2;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/add-two-numbers/
    {
        ListNode a3(3), a2(4, &a3), a1(2, &a2);
        ListNode b3(4), b2(6, &b3), b1(5, &b2);
        ListNode* actual = solution.addTwoNumbers(&a1, &b1);
        EXPECT_EQ(lc_test::list_to_vector(actual), (vector<int>{7, 0, 8}));
        lc_test::destroy_list(actual);
    }
    {
        ListNode a1(0), b1(0);
        ListNode* actual = solution.addTwoNumbers(&a1, &b1);
        EXPECT_EQ(lc_test::list_to_vector(actual), (vector<int>{0}));
        lc_test::destroy_list(actual);
    }

    cout << "0002_add_two_numbers: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
