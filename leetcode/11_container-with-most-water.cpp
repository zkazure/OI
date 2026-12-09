class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0, right = height.size() -1;

        int maxArea = 0;
        while (left < right) {
            maxArea = max(maxArea, (right-left)*min(height[left], height[right]));

            // 底部变窄，高必须变大才可能面积变大
            if (height[left] < height[right]) {
                left += 1;
            } else {
                right -= 1;
            }
        }

        return maxArea;
    }
};
