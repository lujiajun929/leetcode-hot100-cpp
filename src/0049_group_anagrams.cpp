#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;
        for (const string& s : strs) {
            string key = s;
            sort(key.begin(), key.end());
            groups[key].push_back(s);
        }

        vector<vector<string>> ans;
        ans.reserve(groups.size());
        for (auto& [_, group] : groups) {
            ans.push_back(group);
        }
        return ans;
    }
};

int main() {
    Solution s;

    vector<string> strs = {"eat", "tea", "tan", "ate", "nat", "bat"};
    auto ans = s.groupAnagrams(strs);

    int total = 0;
    for (const auto& group : ans) total += (int)group.size();
    assert(total == 6);
    cout << "0049_group_anagrams passed" << endl;

    return 0;
}

