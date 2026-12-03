class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size() == 0) return 0;

        unordered_set<int> seen;
        for (int num : nums) {
            seen.insert(num); 
        }

        vector<int> sequence_starters;
        for (int num : seen) {
            if (seen.count(num - 1) == 0) { // num - 1 doesn't exist, potential sequence starter
                sequence_starters.push_back(num);
            } 
        }

        vector<int> counts(sequence_starters.size());
        for (int i = 0; i < sequence_starters.size(); i++) {
            int j = 0;
            while (seen.count(sequence_starters[i] + j) > 0) { // exists
                counts[i]++;
                j++;
            }
        }

        int max = INT_MIN;
        for (int count : counts) {
            max = (count > max) ? count : max;
        }

        return max;
    }
};