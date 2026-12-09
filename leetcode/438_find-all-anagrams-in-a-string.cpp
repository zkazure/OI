class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        if (s.length() < p.length()) return vector<int>();

        vector<int> pcnts(26, 0);
        for (auto c : p) {
            pcnts[c - 'a'] += 1;
        }

        vector<int> scnts(26, 0);
        int len = p.length();
        vector<int> ans;

        for (int i = 0; i < len; ++i) {
            scnts[s[i] - 'a'] += 1;
        }
        for (int start = 0, end = start+len-1; end < s.length(); ++start, ++end) {
            if (start != 0) scnts[s[start-1] - 'a'] -= 1;
            if (end != len-1) scnts[s[end] - 'a'] += 1;

            bool check = true;
            for (int i = 0; i < 26; ++i) {
                if (scnts[i] != pcnts[i]) {
                    check = false;
                    break;
                }
            }
            if (check) {
                ans.push_back(start);
            }
        }
        return ans;
   }
};
