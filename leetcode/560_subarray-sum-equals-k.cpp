class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        // require nums[i...j] = k, which is pre[j+1] - pre[i] = k
        // pre[i] = pre[j+1] - k
        unordered_map<int, int> pre2cnt;
        pre2cnt[0] = 1;

        int sum = 0;
        int cnt = 0;
        for (auto num : nums) {
            sum += num;
            if (pre2cnt.find(sum-k) != pre2cnt.end()) {
                cnt += pre2cnt[sum-k];
            }
            pre2cnt[sum] += 1;  // 又出现一次
        }

        return cnt;
    }
};
