class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int target = 0;
        vector<vector<int>> res;
        int n = nums.size();

        sort(nums.begin(), nums.end());

        for (int k = 0; k < n; k++) {
            int i = k + 1;
            int j = n - 1;
            if (k > 0 && nums[k] == nums[k - 1]) continue;
            while (i < j) {
                int sum = nums[k] + nums[i] + nums[j];
                if (sum == target) {
                    res.push_back({nums[k], nums[i], nums[j]});
                    i++;
                    while (nums[i] == nums[i - 1] && i < j) i++;
                } else if (sum < target) {
                    i++;
                } else {
                    j--;
                }
            }
        }

        return res;
    }
};