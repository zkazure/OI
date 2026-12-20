#include <vector>
using namespace std;

class Solution {
private:
    void reverse(vector<int>& nums, int left, int right) {
        // [left, right];
        while (left < right) {
            swap(nums[left], nums[right]);
            left ++, right --;
        }
    }

public:
    void rotate(vector<int>& nums, int k) {
        int len = nums.size();
        k %= len;

        reverse(nums, 0, len-1);
        reverse(nums, 0, k-1);
        reverse(nums, k, len-1);
    }
};
