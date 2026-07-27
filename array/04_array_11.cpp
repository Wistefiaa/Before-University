#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    array<char ,10> arr = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9'};
    string result;
    string s, sub;
    getline(cin, s);   
    stringstream ss(s);
    while(ss>>sub){
        for(int i=0; i<sub.length(); ++i){
            if(sub[i]>='0'&&sub[i]<='9'){
                for(int j=0; j<arr.size(); ++j){
                    if(arr[j]==sub[i]){
                        arr[j] = 'A';
                    }
                }
            }
        }
    }
    for(int i=0; i<arr.size(); ++i){
        if(arr[i]>='0'&&arr[i]<='9'){
            result+= arr[i];    
        }
    }
    if(result.length()==0){
        cout<<"None";
    }
    else{
        for(int i=0; i<result.length(); ++i){
            if(i!=result.length()-1){
                cout<<result[i]<<',';
            }
            else{
                cout<<result[i];
            }
        }
    }
    return 0;
}