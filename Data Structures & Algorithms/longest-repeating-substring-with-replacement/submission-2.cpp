class Solution {
public:
    int characterReplacement(string s, int k) {
        const int ALPHABET_SIZE = 26;

        vector<int> counts(ALPHABET_SIZE);
        int l = 0;
        int longest = 0;

        for (int r = 0; r < s.length(); r++) {
            counts[s[r] - 'A']++;
            while ((r - l + 1) - *max_element(counts.begin(), counts.end()) > k) {
                counts[s[l] - 'A']--;
                l++;
            }
            longest = max(longest, r - l + 1);
        }

        return longest;
    }
};