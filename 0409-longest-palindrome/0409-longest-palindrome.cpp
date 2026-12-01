class Solution {
public:
    int longestPalindrome(string s) {
        vector<int> freq(128, 0);
        for (char c : s) {
            freq[c]++;
        }
        int length = 0;
        bool has_odd = false;
        for (int count : freq) {
            // Add the largest even component of each character's count
            length += (count / 2) * 2;
            if (count % 2 == 1) {
                has_odd = true;
            }
        }

        // A palindrome can have at most one odd-frequency character at its center
        if (has_odd) {
            length += 1;
        }

        return length;
    }
};