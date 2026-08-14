#include <bits/stdc++.h>
using namespace std;

#include "../../../include/leetcode_test.hpp"


// 0015 三数之和
// STATUS: TODO

// LEETCODE_SUBMISSION_BEGIN
class Solution
{
public:
    // nums[i] + nums[j] = -nums[k];
    vector<vector<int>> threeSum(vector<int>& nums)
    {
        vector<vector<int>> ans;
        sort(nums.begin(), nums.end());
        for (int i = 0; i < nums.size() - 2; ++i)
        {
            if (nums[i] > 0)
            {
                break;
            }
            if (i > 0 && nums[i] == nums[i - 1])
            {
                continue;
            }
            int left = i + 1;
            int right = nums.size() - 1;
            while (left < right)
            {
                int64_t sum = nums[i] + nums[left] + nums[right];
                if (sum < 0)
                {
                    left++;
                } else if (sum > 0)
                {
                    right--;
                } else
                {
                    ans.push_back({nums[i], nums[left], nums[right]});
                    while (left < right && nums[left] == nums[left + 1]) left++;
                    while (left < right && nums[right] == nums[right - 1]) right--;
                    left++;
                    right--;
                }
            }
        }
        return ans;
    }

    vector<vector<int>> threeSum1(vector<int>& nums)
    {
        vector<vector<int>> answer;
        sort(nums.begin(), nums.end());
        int n = static_cast<int>(nums.size());
        for (int i = 0; i < n - 2; ++i)
        {
            // 固定数字去重。 第二个位置开始判断
            if (i > 0 && nums[i] == nums[i - 1])
            {
                continue;
            }
            // nums[i] 已经大于 0，后面的数字只会更大。
            if (nums[i] > 0)
            {
                break;
            }
            int left = i + 1;
            int right = n - 1;
            while (left < right)
            {
                long long sum = static_cast<long long>(nums[i]) + nums[left] + nums[right];
                if (sum < 0)
                {
                    ++left;
                }
                else if (sum > 0)
                {
                    --right;
                }
                else
                {
                    answer.push_back({
                        nums[i],
                        nums[left],
                        nums[right]
                    });

                    // 跳过重复的左边数字。
                    while (left < right && nums[left] == nums[left + 1])
                    {
                        ++left;
                    }

                    // 跳过重复的右边数字。
                    while (left < right && nums[right] == nums[right - 1])
                    {
                        --right;
                    }

                    ++left;
                    --right;
                }
            }
        }

        return answer;
    }
};

// LEETCODE_SUBMISSION_END

int main()
{
    Solution solution;
    (void)solution;

    // LeetCode 官方示例：https://leetcode.cn/problems/3sum/
    {
        vector<int> nums = {-1, 0, 1, 2, -1, -4};
        auto actual = solution.threeSum(nums);
        vector<vector<int>> expected = {{-1, -1, 2}, {-1, 0, 1}};
        lc_test::normalize_nested(actual);
        lc_test::normalize_nested(expected);
        EXPECT_EQ(actual, expected);
    }
    {
        vector<int> nums = {0, 1, 1};
        EXPECT_TRUE(solution.threeSum(nums).empty());
    }

    cout << "0015_three_sum: official examples passed\n";

    // 完成后把文件顶部的 STATUS 改为 DONE。
    return 0;
}
