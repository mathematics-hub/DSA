# [Compare two Large Numbers](https://www.geeksforgeeks.org/problems/compare-two-large-numbers3413/1)
## Easy
Given two non-negative integers a and b represented as strings, compare them.

Return 1 if a &lt; b&nbsp;
Return 2 if a &gt; b
Return 3 if a = b. 

Note: The strings may contain leading zeros.
Examples:
Input: a = "1234", b = "12345"Output: 1Explanation: 1234 is less than 12345, so return 1.
Input: a = "100", b = "000000100"Output: 3Explanation: After ignoring leading zeros, both represent 100, so return 3.
Constraints:1&lt;=a.size(), b.size()&lt;=155Both string a and b contains character '0' to '9'