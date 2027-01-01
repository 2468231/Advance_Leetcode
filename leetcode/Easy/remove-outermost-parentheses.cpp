// Problem: Remove Outermost Parentheses
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/remove-outermost-parentheses/
// Solved on: 2027-01-01T07:59:26.755Z

class Solution {
public:
    string removeOuterParentheses(string s) {
        int n = s.size();
        string result;
        int depth = 0;
 
        // Traverse the input string
        for (int i = 0; i<n; i++) {
 
            // Handle opening parentheses
            if (s[i] == '(') {
 
                // Add the character only if it is not an outermost opening parenthesis
                if (depth > 0) {
                    result += s[i];
                }
 
                // Increase the nesting depth
                depth++;
            }
 
            // Handle closing parentheses
            else {
 
                // Decrease the nesting depth
                depth--;
 
                // Add the character only if it is not an outermost closing parenthesis
                if (depth > 0) {
                    result += s[i];
                }
            }
        }
 
        return result;
    }
};