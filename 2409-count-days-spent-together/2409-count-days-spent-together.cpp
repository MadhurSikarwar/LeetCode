class Solution {
public:
    int convertDays(string date, vector<int>& months) {
        int month = stoi(date.substr(0, 2));
        int day = stoi(date.substr(3, 2));
        for (int i = 0; i < month - 1; i++) {
            day += months[i];
        }
        return day;
    }
    int countDaysTogether(string arriveAlice, string leaveAlice,
                          string arriveBob, string leaveBob) {
        vector<int> months = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        int aliceStart = convertDays(arriveAlice,months);
        int aliceEnd = convertDays(leaveAlice,months);
        int bobStart = convertDays(arriveBob,months);
        int bobEnd = convertDays(leaveBob,months);

        int start = max(aliceStart,bobStart);
        int end = min(aliceEnd,bobEnd);
        return max(0, end - start + 1);
    }
};