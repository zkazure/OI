#include <vector>
#include <unordered_map>
using namespace std;

// 最简单粗暴的算法是 O(N^3)
// 使用前缀和降低复杂度
// 注意到连续子数组的和，可以使用两个前缀和作差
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
            pre2cnt[sum] += 1;  // 又出现一次

            if (pre2cnt.find(sum-k) != pre2cnt.end()) {
                cnt += pre2cnt[sum-k];
            }
        }

        return cnt;
    }
};
