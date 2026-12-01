class Solution {
public:
    string removeDigit(string number, char digit) {
        string max_val = "";

        for (int i = 0; i < number.length(); i++) {
            if (number[i] == digit) {
                string candidate = number.substr(0, i) + number.substr(i + 1);
                if (candidate > max_val) {
                    max_val = candidate;
                }
            }
        }

        return max_val;
    }
};