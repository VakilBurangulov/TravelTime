#include <iostream>

using namespace std;

int main() {
    string startTime, finishTime;

    do {
        cout << "Enter start time:" << endl;
        cin >> startTime;
    } while (startTime.length() != 5 || startTime[2] != ':');

    do {
        cout << "Enter finish time:" << endl;
        cin >> finishTime;
    } while (finishTime.length() != 5 || finishTime[2] != ':');


    int startHourValue = ((startTime[0] - '0') * 10) + (startTime[1] - '0');
    int startMinuteValue = ((startTime[3] - '0') * 10) + (startTime[4] - '0');
    int finishHourValue = ((finishTime[0] - '0') * 10) + (finishTime[1] - '0');
    int finishMinuteValue = ((finishTime[3] - '0') * 10) + (finishTime[4] - '0');

    int hourDiff;
    int minuteDiff;

    if (startHourValue > finishHourValue || (startHourValue == finishHourValue && startMinuteValue > finishMinuteValue)) {
        hourDiff = 24 - (startHourValue - finishHourValue);
    } else {
        hourDiff = finishHourValue - startHourValue;
    }

    if (startMinuteValue > finishMinuteValue) {
        minuteDiff = (60 - startMinuteValue) + finishMinuteValue;
        hourDiff--;
    } else {
        minuteDiff = finishMinuteValue - startMinuteValue;
    }

    cout << hourDiff << ":" << minuteDiff << endl;
}