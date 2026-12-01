class Solution {
public:
    vector<int> diStringMatch(string s) {
        int n = s.length();
        int low = 0;
        int high = n;
        vector<int> perm(n + 1);

        for (int i = 0; i < n; i++) {
            if (s[i] == 'I') {
                perm[i] = low++;
            } else {
                perm[i] = high--;
            }
        }

        // At the end, low == high
        perm[n] = low;

        return perm;
    }
};