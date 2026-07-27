#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, in, count=0, temp=1, eiei;
    cin>>n;
    int array[n];
    for(int i=0; i<n; ++i){
        cin>>in;
        array[i] = in; 
    }
    for(int j=0; j<n; ++j){
        if(array[j]!=temp){
            for(int l=0; l<n; ++l){
                if(array[l]==temp){
                    array[l] = array[j];
                    array[j] = temp;
                    count +=1;
                    temp +=1;
                    goto a;
                }
            }
        }
        temp+=1;
        a:
        eiei =0;
    }
    cout<<count;
    
    return 0;
}