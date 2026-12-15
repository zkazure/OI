#include <bits/stdc++.h>
using namespace std;

// code_start

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ans = INT32_MIN;
        int sum = 0;
        for (auto num : nums) {
            sum += num;
            if (sum > ans) {
                ans = sum;
            }
            // 因为必须连续，因此中间即使有一个负数，只要前缀和不小于零，都应该使用加上
            if (sum < 0) {
                sum = 0;
            }
        }

        return ans;
    }
};

// code_end

