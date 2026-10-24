class Solution {
public:
    int countDaysTogether(string arriveAlice, string leaveAlice, string arriveBob, string leaveBob) {
        vector<int> days = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

        auto to = [&](const string& date) {
            int month = stoi(date.substr(0,2));
            int day = stoi(date.substr(3,2));
            int total = 0;
            for (int m = 0; m < month - 1; m++) {
                total += days[m];
            }
            return total + day;
        };

        int start = max(to(arriveAlice), to(arriveBob));
        int end = min(to(leaveAlice), to(leaveBob));
        return max(0, end - start + 1);
    }
};