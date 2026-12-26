class Solution {
public:
    int findMin(vector<int>& nums) {
        // 显然把数组分成左右两半时，最小值只可能落在其中一半。
        int l = 0, r = nums.size()-1;
        while (l < r) {         // 最小值必定存在
            int mid = l + ((r-l)>>1);
            if (nums[mid] > nums[r])
                l = mid + 1;
            else
                r = mid;
        }

        return nums[l];
    }
};
