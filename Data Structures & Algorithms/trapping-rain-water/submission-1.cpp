class Solution {
public:
    int trap(vector<int>& height) {
        int l = 0;
        int r = height.size() - 1;
        int leftMax = height[l];
        int rightMax = height[r];

        int water = 0;
        while (l < r) {
            if (leftMax < rightMax) {
                l++;
                leftMax = max(height[l], leftMax);
                water += leftMax - height[l];
            } else {
                r--;
                rightMax = max(height[r], rightMax);
                water += rightMax - height[r];
            }
        }

        return water;
    }
};
