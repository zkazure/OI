class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<vector<int>> ans;
        for (int i = 0; i < nums.size()-2; ++i) { // 确定一个起点找组合
            if (i != 0 && nums[i-1] == nums[i]) continue;

            int left = i+1, right = nums.size()-1;
            while (left < right) {
                int sum = nums[i] + nums[left] + nums[right];
                if (sum == 0) {
                    ans.push_back({nums[i], nums[left], nums[right]});
                    // 在这里更新 while 中变量的时候，必须保证满足一开始 while 的条件
                    while (left < right && nums[left] == nums[left+1]) left += 1;
                    while (left < right && nums[right] == nums[right-1]) right -= 1;

                    left += 1, right -= 1;
                } else if (sum < 0) {
                    left += 1;
                } else {
                    right -= 1;
                }
            }
        }

        return ans;
    }
};
