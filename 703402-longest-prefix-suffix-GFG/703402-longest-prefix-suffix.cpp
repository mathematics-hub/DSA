class Solution {
	public:
	int getLPSLength(string &s) {
		// code here
		int n = s.size();
		vector<int> lps(n, 0);
		int start = 0, end = 1;
		while (end<n) {
			if (s[start] == s[end]) {
				lps[end] = start + 1;
				start++;
				end++;
			}
			else {
				if (start == 0) {
					lps[end] = 0;
					end++;
				}
				else {
					start = lps[start - 1];
				}
			}
		}
		return lps[n - 1];
	}
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna