class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size() == 0) return 0;

        unordered_map<int, int> freq;
        for (int num : nums) {
            freq[num]++; 
        }

        vector<int> sequence_starters;
        for (int num : nums) {
            if (freq.find(num - 1) == freq.end()) { // num - 1 doesn't exist, potential sequence starter
                sequence_starters.push_back(num);
            } 
        }

        vector<int> counts(sequence_starters.size());
        for (int i = 0; i < sequence_starters.size(); i++) {
            int j = 0;
            while (freq.find(sequence_starters[i] + j) != freq.end()) { // exists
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