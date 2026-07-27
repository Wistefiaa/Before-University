#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    bool checkpunct = false, checknum = false, checkup = false, checklow = false;
    while(cin>>s){
        bool checkpunct = false, checknum = false, checkup = false, checklow = false;
        for(int i=0; i<s.length(); ++i){
            if(ispunct(s[i])){
                checkpunct = true;
            }
            else if(s[i]>'0'&&s[i]<':'){
                checknum = true;
            }
            else if(s[i]>='A'&&s[i]<='Z'){
                checkup = true;
            }
            else if(s[i]>='a'&&s[i]<='z'){
                checklow = true;
            }
        }
        if(checkpunct&&checknum&&checkup&&checklow&&(s.length()>=12)){
            cout<<">> strong \n";   
        }
        else if (!checknum||!checklow||!checkup||s.length()<8){
            cout<<">> invalid \n";
        }
        else{
            cout<<">> weak \n";
        }
        
    };
    
    return 0;
}