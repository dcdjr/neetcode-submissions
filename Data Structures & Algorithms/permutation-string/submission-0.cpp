class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char, int> freq_s1;
        for (char c : s1) {
            freq_s1[c]++;
        }

        for (int l = 0; l < s2.length() - s1.length() + 1; l++) {
            unordered_map<char, int> freq_window;
            for (int r = l; r < l + s1.length(); r++) {
                freq_window[s2[r]]++;
            }
            if (freq_window == freq_s1) {
                return true;
            }
        }

        return false;
    }
};
