int check(string a, string b) {
	// code
	while (a[0] == '0') {
		a.erase(a.begin());
	}
	while (b[0] == '0') {
		b.erase(b.begin());
	}
	if (a.size()<b.size()) {
		return 1;
	}
	else if (a.size()>b.size()) {
		return 2;
	}
	else {
		for (int i = 0; i<a.size(); i++) {
			if (a[i]<b[i]) {
				return 1;
			}
			if (b[i]<a[i]) {
				return 2;
			}
		}
	}
	return 3;
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna