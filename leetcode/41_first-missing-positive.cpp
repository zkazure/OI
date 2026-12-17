class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        // 从最直观的角度想，想要快速找到不存在的数字，就是把数字放在自己应该在的地方
        // 如：nums[2] = 3
        // 根据题意，这里我们只需要假设排布 [1, n-1] 即可
        // 也就是说我们希望 nums[i] 被放置在 nums[i]-1 的位置上。

        int n = nums.size();
        for (int i = 0; i < n; ++i) {
            while (nums[i] > 0 && nums[i] < n // 排除不需要排布的数字
                   && i != nums[i]-1          // nums[i] 应该放在 nums[i]-1 而不是 i
                   && nums[i] != nums[nums[i]-1] // 排除相同数字无法退出循环
                  ) {
                swap(nums[i], nums[nums[i]-1]);
            }
        }

        for (int i = 0; i < n; ++i) {
            if (nums[i] != i + 1) return i+1;
        }
        return n+1;
    }
};
