#include<iostream>
#include<string>
using namespace std;
int main(){
    string s,m = "JANFEBMARAPRMAYJUNJULAUGSEPOCTNOVDEC";
    cin>> s;
    string temp, month, year, day;
    day = s.substr(0,2);
    temp = s.substr(3, 2);
    year = s.substr(6, 4);
    for(int i=stoi(temp)*3-3; i<stoi(temp)*3; i++){
        month += m[i];
    }
   cout<<month<<' ';
   cout<<stoi(day)<<", ";
   cout<<stoi(year)-543;
}