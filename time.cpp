#include <iostream>
using namespace std;

struct Time{
    int hours;
    int minutes;
    int seconds;
};

Time createTime(int h, int m, int s){
    Time t;
    t.hours=h;
    t.minutes=m;
    t.seconds=s;
    return t;
}
void displayTime(Time t){
    cout<<(t.hours<10?"0":"")<<t.hours<<":"
    <<(t.minutes<10?"0":"")<<t.minutes<<":"
    <<(t.seconds<10?"0":"")<<t.seconds<<endl;
}

Time addSeconds(Time t, int s){
    int totalSeconds=t.hours*3600 + t.minutes*60 + t.seconds + s;
    Time result;
    result.hours=totalSeconds/3600;
    totalSeconds=totalSeconds%3600;
    result.minutes=totalSeconds/60;
    result.seconds=totalSeconds%60;
    return result;
}

Time addTimes(Time t1, Time t2){
    int totalSeconds=t1.hours*3600 + t1.minutes*60 + t1.seconds +
                     t2.hours*3600 + t2.minutes*60 + t2.seconds;
    Time result;
    result.hours=totalSeconds/3600;
    totalSeconds=totalSeconds%3600;
    result.minutes=totalSeconds/60;
    result.seconds=totalSeconds%60;
    return result;
}

int main(){
    Time time1=createTime(2,45,30);
    Time time2=createTime(1,20,45);
    int secondsToAdd=5000;

    cout<<"Time 1: ";
    displayTime(time1);

    cout<<"Time 2: ";
    displayTime(time2);

    Time newTime=addSeconds(time1, secondsToAdd);
    cout<<"Time 1 after adding "<<secondsToAdd<<" seconds: ";
    displayTime(newTime);

    Time sumTime=addTimes(time1,time2);
    cout<<"Sum of Time 1 and Time 2: ";
    displayTime(sumTime);
}