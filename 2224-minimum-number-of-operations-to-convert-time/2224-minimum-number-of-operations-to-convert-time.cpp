class Solution {
private:
    int toMinutes(const string& time) {
        int hours = stoi(time.substr(0, 2));
        int minutes = stoi(time.substr(3, 2));
        return hours * 60 + minutes;
    }

public:
    int convertTime(string current, string correct) {
        int diff = toMinutes(correct) - toMinutes(current);
        int operations = 0;

        int steps[] = {60, 15, 5, 1};
        for (int step : steps) {
            operations += diff / step;
            diff %= step;
        }

        return operations;
    }
};