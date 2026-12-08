class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> window;
        int i = 0;
        int maxLength = 0;

        for (int j = 0; j < s.size(); j++) {
            while (window.count(s[j])) {
                window.erase(s[i]);
                i++;
            }
            
            window.insert(s[j]);
            maxLength = max(maxLength, j - i + 1);
        }

        return maxLength;
    }
};