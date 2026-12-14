class Solution {
public:
    bool vowel(char ch) {
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            return true;
        }
        return false;
    }
    string reverseVowels(string s) {
        int start = 0, end = s.size() - 1;
        while (start < end) {
            if (vowel(s[start]) && vowel(s[end])) {
                swap(s[start], s[end]);
                start++;
                end--;
            } else if (vowel(s[start])) {
                end--;
            } else if (vowel(s[end])) {
                start++;
            } else {
                start++;
                end--;
            }
        }
        return s;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna