#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, temp=0;
    do {
        cin>>n;
        temp += n;
    }
    while(n!=-1);
    temp += 1;
    cout<<temp;
    return 0;
}