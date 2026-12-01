class Solution {
public:
    int maxArea(vector<int>& heights) {
        size_t n = heights.size();
        size_t i = 0;
        size_t j = n - 1;
        int max = 0;

        while (i < j) {
            int height = min(heights[i], heights[j]);
            int width = j - i;
            int newA = height * width;
            if (newA > max) max = newA;
            if (heights[i] <= heights[j]) {
                i++;
            } else {
                j--;
            }
        }

        return max;
    }
};
