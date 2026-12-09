class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.length() > s2.length()) return false;
        
        unordered_map<char, int> freq_s1;
        for (char c : s1) {
            freq_s1[c]++;
        }

        unordered_map<char, int> freq_window;
        for (int i = 0; i < s1.length(); i++) {
            freq_window[s2[i]]++;
        }

        for (int l = 0; l < s2.length() - s1.length() + 1; l++) {
            if (freq_window == freq_s1) {
                return true;
            }
            
            if (l < s2.length() - s1.length()) {
                freq_window[s2[l]]--;
                if (freq_window[s2[l]] == 0) freq_window.erase(s2[l]);
                freq_window[s2[l + s1.length()]]++;
            }
        }

        return false;
    }
};
