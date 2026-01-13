#include "studentsystemsimulator.h"

#include "stdio.h"

#include <iostream>
#include <string>
#include <iostream>
#include <queue>
#include <vector>
#include <assert.h>

#include <sstream>
#include <fstream>

using namespace std;


const char* nameOfStudent(){
    return "Simon Magnusson";
}

struct Customer{
    string m_name;
    int    m_arrival;
    int    m_timeSpent;
};

struct Event{
    string m_name;
    int    m_timeToLeave;
    Event(string name, int timeToLeave): m_name(name), m_timeToLeave(timeToLeave) {}
};


struct AWorseThanB {
    bool operator()(const Event& a, const Event& b){
        return a.m_timeToLeave > b.m_timeToLeave;
    }
};

// ANROP:   string str = timestring(secondsAfterMidnight)
string timestring(int secondsAfterMidnight){

    const int secondsPerMinute = 60;
    const int secondsPerHour = 60 * secondsPerMinute;
    const int secondsPerDay  = 24 * secondsPerHour;

    int d = secondsAfterMidnight/secondsPerDay;
    int h = (secondsAfterMidnight / secondsPerHour ) % 24;
    int m = (secondsAfterMidnight / secondsPerMinute) % 60;
    int s = secondsAfterMidnight % secondsPerMinute;

    char buffer[100];
    snprintf ( buffer, 100, "[%d] %02d:%02d:%02d", d,h,m,s);

    return string( buffer );
}

// ANROP: infil >> customer;
istream& operator>>(istream& infil, Customer &customer){
    infil >> customer.m_name >> customer.m_arrival >> customer.m_timeSpent;
    return infil;
}

void increaseValue(int &theTime, int newTime){
    assert( newTime >= theTime );
    theTime = newTime;
}

void simulate(unsigned long long antalKassor){

    cout << "---- antal Kassor " << antalKassor << " -------------------\n";

    std::ifstream infil;
    infil.open("H:/plugg/dataprogramering1/Qt/Qt-year-1/DALGO/dalgokurs/Chapter08Heap/System/customers.txt");
    assert(infil);

    priority_queue<Event, vector<Event>, AWorseThanB> que;
    Customer customer;
    int currentTime = 0;
    int totalQueTime = 0;
    int totalPersonTime = 0;

    while (infil >> customer){

        if(que.size() != antalKassor){
            if(currentTime == 0)
                increaseValue(currentTime , customer.m_arrival);

            Event newCustomer(
                customer.m_name,
                (max(currentTime, customer.m_arrival) + customer.m_timeSpent)
            );

            totalPersonTime += customer.m_timeSpent;
            que.push(newCustomer);
        }
        else{
            increaseValue(currentTime , que.top().m_timeToLeave);
            que.pop();
            Event newCustomer(
                customer.m_name,
                (max(customer.m_arrival, currentTime) + customer.m_timeSpent)
            );
            que.push(newCustomer);

            totalQueTime += newCustomer.m_timeToLeave - (customer.m_timeSpent + customer.m_arrival);
            totalPersonTime += customer.m_timeSpent;
        }

        if(que.top().m_name == "Ragnar"){
            cout << "Ragnar is leaving at: " << timestring(que.top().m_timeToLeave) << endl;
        }
    }

    while(!que.empty()){
        increaseValue(currentTime , que.top().m_timeToLeave);
        que.pop();
    }
    cout << "Total quetime "  <<  timestring(totalQueTime) << endl;
    cout << "Total Person Time: " << timestring(totalPersonTime + (currentTime - 39600) * antalKassor + totalQueTime) << endl;
}


void studentSystemSimulator(){

    for (int kassor = 1; kassor <=20 ; kassor +=1)
        simulate(kassor);
}


/********************************************************************************************

  GE resultatet här!

  När antal kassor är 10 st så har vi minst persontid (Total Person Time: [5] 22:56:34)
  så bästa alternativet för en affär som har såhär mycket kunder är 10 kassor.

  för antalKasor=1..20


---- antal Kassor 1 -------------------
Ragnar is leaving at: [2] 05:55:00
Total quetime [1831] 07:56:41
Total Person Time: [1836] 02:27:11

---- antal Kassor 2 -------------------
Ragnar is leaving at: [1] 08:27:47
Total quetime [761] 16:00:02
Total Person Time: [766] 10:32:05

---- antal Kassor 3 -------------------
Ragnar is leaving at: [1] 01:18:55
Total quetime [405] 02:43:09
Total Person Time: [409] 21:17:21

---- antal Kassor 4 -------------------
Ragnar is leaving at: [0] 21:43:57
Total quetime [226] 19:17:35
Total Person Time: [231] 13:53:06

---- antal Kassor 5 -------------------
Ragnar is leaving at: [0] 19:35:51
Total quetime [120] 00:53:37
Total Person Time: [124] 19:31:57

---- antal Kassor 6 -------------------
Ragnar is leaving at: [0] 18:10:55
Total quetime [49] 14:48:22
Total Person Time: [54] 09:31:13

---- antal Kassor 7 -------------------
Ragnar is leaving at: [0] 17:26:05
Total quetime [15] 22:55:13
Total Person Time: [20] 19:37:19

---- antal Kassor 8 -------------------
Ragnar is leaving at: [0] 17:09:26
Total quetime [3] 06:54:18
Total Person Time: [8] 08:21:09

---- antal Kassor 9 -------------------
Ragnar is leaving at: [0] 17:05:06
Total quetime [0] 14:15:29
Total Person Time: [5] 23:43:47

---- antal Kassor 10 -------------------
Ragnar is leaving at: [0] 17:03:27
Total quetime [0] 05:26:49
Total Person Time: [5] 22:56:34

---- antal Kassor 11 -------------------
Ragnar is leaving at: [0] 17:02:01
Total quetime [0] 02:22:17
Total Person Time: [6] 03:53:29

---- antal Kassor 12 -------------------
Ragnar is leaving at: [0] 17:02:00
Total quetime [0] 00:55:44
Total Person Time: [6] 10:28:23

---- antal Kassor 13 -------------------
Ragnar is leaving at: [0] 17:02:00
Total quetime [0] 00:21:51
Total Person Time: [6] 17:55:57

---- antal Kassor 14 -------------------
Ragnar is leaving at: [0] 17:02:00
Total quetime [0] 00:07:23
Total Person Time: [7] 01:42:56

---- antal Kassor 15 -------------------
Ragnar is leaving at: [0] 17:02:00
Total quetime [0] 00:01:07
Total Person Time: [7] 09:38:07

---- antal Kassor 16 -------------------
Ragnar is leaving at: [0] 17:02:00
Total quetime [0] 00:00:18
Total Person Time: [7] 17:38:45

---- antal Kassor 17 -------------------
Ragnar is leaving at: [0] 17:02:00
Total quetime [0] 00:00:01
Total Person Time: [8] 01:39:55

---- antal Kassor 18 -------------------
Ragnar is leaving at: [0] 17:02:00
Total quetime [0] 00:00:00
Total Person Time: [8] 09:41:21

---- antal Kassor 19 -------------------
Ragnar is leaving at: [0] 17:02:00
Total quetime [0] 00:00:00
Total Person Time: [8] 17:42:48

---- antal Kassor 20 -------------------
Ragnar is leaving at: [0] 17:02:00
Total quetime [0] 00:00:00
Total Person Time: [9] 01:44:15

********************************************************************************************/
