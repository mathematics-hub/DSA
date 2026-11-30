class Solution
{
	public:
	string clockwise(string s1)
	{
		int n = s1.length();
		for (int count = 1; count <= 2; count++)
			{
			char ch = s1[n - 1];
			for (int i = n - 1; i > 0; i--)
				{
				s1[i] = s1[i - 1];
			}
			s1[0] = ch;
		}
		return s1;
	}
	
	string anticlockwise(string s1)
	{
		int n = s1.length();
		for (int count = 1; count <= 2; count++)
			{
			char ch = s1[0];
			for (int i = 0; i < n - 1; i++)
				{
				s1[i] = s1[i + 1];
			}
			s1[n - 1] = ch;
		}
		return s1;
	}
	
	bool isRotated(string &s1, string &s2)
	{
		
		if (clockwise(s1) == s2)
			{
			return true;
		}
		else if (anticlockwise(s1) == s2)
			{
			return true;
		}
		else
			{
			return false;
		}
	}
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna