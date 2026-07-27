#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    string array1[n];
    int array2[n];
    for(int i=0; i<n; ++i){
        cin>>array1[i]>>array2[i];
    }
    string s, flight, precountry;
    int count = 0, price = 0;
    while(cin>>flight){
        int itr = flight.find('-');
        string country = flight.substr(itr+1);
        if(count==0){
            price = 0;
        }
        else{
            for(int i=0; i<n; ++i){
                if(country==array1[i]&&precountry!=country){
                    price += array2[i];
                }
            }
        }
        precountry = country;
        count += 1;
    }
    cout<<price;
    
    return 0;
}