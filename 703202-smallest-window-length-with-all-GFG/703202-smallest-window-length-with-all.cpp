class Solution {
	public:
	int findSubString(string& str) {
		int n = str.size();
		int min_length = n;
		int start = 0, end = 0;
		vector<int> count(127, 0);
		for (int i = 0; i < n; i++) {
			count[str[i]]++;
		}
		int diff = 0;
		for (int i = 0; i < 127; i++) {
			if (count[i] != 0) {
				diff++;
			}
			count[i] = 0;
		} // count different element and count array is zero
		while (end < n) {
			while (diff != 0 && end < n) { // no of nonpresent element
				if (count[str[end]] == 0) {
					diff--;
				}
				count[str[end]]++;
				end++;
			}
			while (diff == 0) { // all element are present
				min_length = min(min_length, end - start);
				count[str[start]]--;
				if (count[str[start]] == 0) {
					diff++;
				}
				start++;
			}
		}
		return min_length;
	}
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna