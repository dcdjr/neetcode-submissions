class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> seen(nums.begin(), nums.end());
        int longest = 0;

        for (int num : seen) {
            if (!seen.count(num - 1)) { // If this num is a sequence starter
                int len = 1;
                while (seen.count(num + len)) {
                    len++;
                }
                longest = max(longest, len);
            }
        }

        return longest;
    }
};