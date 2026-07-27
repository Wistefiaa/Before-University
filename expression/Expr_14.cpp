#include<bits/stdc++.h>
using namespace std;
int main(){
    int year, temp;
    cin>>year;
    year = year - 543; // year-=543
    temp = year%100; // เอาสองหลักท้าย
    temp = temp+floor(temp/4)+11; //floor คือปัดลง
    cout<<temp%7;
}