#include <vector>
using namespace std;

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> ans(nums.size(), 1);

        int left = 1;
        for (int i = 0; i < nums.size(); ++i) {
            ans[i] *= left;
            left *= nums[i];
        }

        int right = 1;
        for (int i = nums.size()-1; i >= 0; --i) {
            ans[i] *= right;
            right *= nums[i];
        }

        return ans;
    }
};


/**
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        // 拆分成一个前缀和一个后缀积数组
        int len = nums.size();
        vector<int> left(len, 0);
        vector<int> right(len, 0);

        left[0] = 1;
        for (int i = 1; i < len; ++i) {
            left[i] = left[i-1] * nums[i-1];
        }

        right[len-1] = 1;
        for (int i = len-2; i >= 0; --i) {
            right[i] = right[i+1] * nums[i+1];
        }

        vector<int> ans(len);
        for (int i = 0; i < len; ++i) {
            ans[i] = left[i] * right[i];
        }

        return ans;
    }
};
*/
