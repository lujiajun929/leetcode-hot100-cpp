#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0295 数据流的中位数
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class MedianFinder {
public:
    MedianFinder() {
        // TODO: 初始化成员变量。
    }

    void addNum(int num) {
        (void)num;
        // TODO: 添加一个数字。
    }

    double findMedian() {
        // TODO: 返回当前中位数。
        return {};
    }
};
// LEETCODE_SUBMISSION_END

int main() {
    // LeetCode 官方示例：https://leetcode.cn/problems/find-median-from-data-stream/
    MedianFinder finder;
    finder.addNum(1);
    finder.addNum(2);
    EXPECT_EQ(finder.findMedian(), 1.5);
    finder.addNum(3);
    EXPECT_EQ(finder.findMedian(), 2.0);

    cout << "0295_find_median_from_data_stream: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
