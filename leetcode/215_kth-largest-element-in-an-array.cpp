#include <bits/stdc++.h>
using namespace std;

// code_start

class Solution {
private:
    int quick_select(vector<int>& nums, int l, int r, int k) {
        if (l == r) return nums[k];
        int pivot = nums[l];
        int i = l-1, j = r+1;
        while (i < j) {
            // cout << i << " " << j << "\n";

            // 避免重复数字，导致 i < j 而且和 pivot 指向同一个数字，从而无限循环
            do i++; while (nums[i] > pivot);
            do j--; while (nums[j] < pivot);


            if (i < j) swap(nums[i], nums[j]);

            // for (int num : nums) { cout << num << " "; }
            // cout << "\n";
        }

        if (j < k) return quick_select(nums, j+1, r, k);
        else return quick_select(nums, l, j, k);
    }
public:
    int findKthLargest(vector<int>& nums, int k) {
        return quick_select(nums, 0, nums.size()-1, k-1);
    }
};

// code_end

class Solution1 {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int c[20001] = {0};
        for (int i=0; i<nums.size(); i++) {
            c[nums[i]+10000]++;
        }

        int index = 20000;
        while (k>0) {
            k -= c[index];
            index--;
        }

        return index+1-10000;
    }
};


int main() {
    vector<int> test = {3,2,1,5,6,4};
    // vector<int> test = {3,2,3,1,2,4,5,5,6,7,7,8,2,3,1,1,1,10,11,5,6,2,4,7,8,5,6};
    Solution solution;
    int ans = solution.findKthLargest(test, 2);
    cout << ans;
}
