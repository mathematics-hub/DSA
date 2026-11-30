class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> count(26, 0);
        for (int ch : s) {
            count[ch - 'a']++;
        }
        for (int ch : t) {
            count[ch - 'a']--;
        }
        for (int i = 0; i < 26; i++) {
            if (count[i] != 0) {
                return false;
            }
        }
        return true;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna