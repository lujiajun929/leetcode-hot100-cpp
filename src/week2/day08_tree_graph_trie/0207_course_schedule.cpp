#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0207 课程表
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        (void)numCourses;
        (void)prerequisites;
        // TODO: 在这里实现算法。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/course-schedule/
    {
        vector<vector<int>> prerequisites = {{1, 0}};
        EXPECT_TRUE(solution.canFinish(2, prerequisites));
    }
    {
        vector<vector<int>> prerequisites = {{1, 0}, {0, 1}};
        EXPECT_EQ(solution.canFinish(2, prerequisites), false);
    }

    cout << "0207_course_schedule: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
