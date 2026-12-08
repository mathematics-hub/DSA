class Solution {
public:
    bool stringMatching(string& str1, string& str2, vector<int>& lps) {
        int index1 = 0, index2 = 0;
        while (index1 < str1.size() && index2 < str2.size()) {
            if (str1[index1] == str2[index2]) {
                index1++;
                index2++;
            } else {
                if (index2 == 0) {
                    index1++;
                } else {
                    index2 = lps[index2 - 1];
                }
            }
        }
        if (index2 == str2.size())
            return true;
        return false;
    }
    int repeatedStringMatch(string a, string b) {
        string text;
        int repeat = 0;
        // repeat untill size >=b.size()
        while (text.size() < b.size()) {
            text += a;
            repeat++;
        }

        // count lps of b
        int start = 0, end = 1;
        vector<int> lps(b.size(), 0);
        while (end < b.size()) {
            if (b[start] == b[end]) {
                lps[end] = start + 1;
                start++;
                end++;
            } else {
                if (start == 0) {
                    lps[end] = 0;
                    end++;
                } else {
                    start = lps[start - 1];
                }
            }
        }

        if (stringMatching(text, b, lps)) {
            return repeat;
        } else {
            text += a;
            repeat++;
            if (stringMatching(text, b, lps))
                return repeat;
        }
        return -1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna