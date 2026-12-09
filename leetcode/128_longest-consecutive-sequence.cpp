class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size() == 0) return 0;

        unordered_set<int> s;
        for (auto n : nums) {
            s.insert(n);
        }

        int maxLen = 1;
        for (int num : s) {
            if (s.find(num-1) == s.end()) {
                // num 是序列的起点，当且仅当 num-1 不在序列里面。
                // 否则 num 一定在某个已经出现过的序列中间。
                int len = 1;
                int cur = num;
                while (s.find(cur+1) != s.end()) {
                    cur ++;
                    len ++;
                }
                maxLen = max(len, maxLen);
            }
        }
        return maxLen;
    }
};
