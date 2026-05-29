#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen;
        for (int i = 0; i < (int)nums.size(); i++) {
            int need = target - nums[i];
            if (seen.count(need)) return {seen[need], i};
            seen[nums[i]] = i;
        }
        return {};
    }
};

int main() {
    Solution s;

    vector<int> nums = {2, 7, 11, 15};
    auto ans = s.twoSum(nums, 9);

    assert((ans == vector<int>{0, 1}));
    cout << "0001_two_sum passed" << endl;

    return 0;
}

