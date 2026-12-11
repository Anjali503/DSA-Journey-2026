#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;

        for (string s : strs) {
            string key = s;
            sort(key.begin(), key.end());

            if (mp.find(key) == mp.end()) {
                mp[key] = vector<string>();
            }

            mp[key].push_back(s);
        }

        vector<vector<string>> ans;

        for (auto entry : mp) {
            ans.push_back(entry.second);
        }

        return ans;
    }
};