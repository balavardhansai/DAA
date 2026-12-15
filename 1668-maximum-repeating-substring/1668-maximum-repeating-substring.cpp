class Solution {
public:
    int maxRepeating(string sequence, string word) {
        int k = 0;
        string target = word;
        while (sequence.find(target) != string::npos) {
            ++k;
            target += word;
        }
        return k;
    }
};