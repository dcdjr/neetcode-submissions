class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();

        unordered_map<int, int> freq;
        for (int num : nums) {
            freq[num]++;
        }

        vector<vector<int>> buckets(n + 1);
        for (const auto& entry : freq) {
            buckets[entry.second].push_back(entry.first);
        }

        vector<int> result;
        int count = 0;
        for (int i = buckets.size() - 1; i >= 0; i--) {
            for (int j = buckets[i].size() - 1; j >= 0; j--) {
                result.push_back(buckets[i][j]);
                count++;
                if (count == k) {
                    return result;
                }
            }
        }

        return result;
    }
};