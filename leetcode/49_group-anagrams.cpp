class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<string> strs_bak = strs;
        for (auto &str : strs_bak) {
            sort(str.begin(), str.end());
        }

        vector<bool> check(strs.size(), false);
        vector<vector<string>> ans;
        for (int i = 0; i < strs.size(); ++i) {
            if (check[i]) continue;

            ans.push_back(vector<string>());
            ans[ans.size()-1].push_back(strs[i]);
            check[i] = true;

            for (int j = i+1; j < strs.size(); ++j) {
                if (check[j]) continue;
                if (strs_bak[i] == strs_bak[j]) {
                    ans[ans.size()-1].push_back(strs[j]);
                    check[j] = true;
                }
            }
        }

        return ans;
    }
};
