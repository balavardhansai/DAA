class Solution {
public:
    string maximumTime(string time) {
        for (int h = 23; h >= 0; h--) {
            for (int m = 59; m >= 0; m--) {
                char buffer[6];
                snprintf(buffer, sizeof(buffer), "%02d:%02d", h, m);
                string candidate = buffer;

                bool matches = true;
                for (int i = 0; i < 5; i++) {
                    if (time[i] != '?' && time[i] != candidate[i]) {
                        matches = false;
                        break;
                    }
                }

                if (matches) {
                    return candidate;
                }
            }
        }
        return "";
    }
};