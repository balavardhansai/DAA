class Solution {
public:
    int minimumMoves(string s) {
        int moves = 0;
        int i = 0;
        int n = s.length();

        while (i < n) {
            if (s[i] == 'X') {
                moves++;
                i += 3; // Convert s[i], s[i+1], s[i+2] to 'O'
            } else {
                i++;
            }
        }

        return moves;
    }
};