#include <iostream>
#include <ctime>
using namespace std;

int main(){
    time_t one = time(nullptr);
    cout << "Current date & time: " << ctime(&one);

    time_t two = time(nullptr);
    cout << "Input a time zone offset from UTC (in hours)" << endl;
    int utcOffsetHours;
    cin >> utcOffsetHours;
    two += utcOffsetHours * 3600;
    tm* timeZoneTime = gmtime(&two);
    cout << "Current date and time in specified timezone: " << asctime(timeZoneTime);


    time_t three = time(nullptr);
    cout << "Say something: " << endl;
    string somethin;
    cin >> somethin;
    time_t afterquestion = time(nullptr);
    time_t tofinishquestion = afterquestion - three;
    cout << "Time to answer question: " << tofinishquestion << " seconds.";
    return 0;
}

