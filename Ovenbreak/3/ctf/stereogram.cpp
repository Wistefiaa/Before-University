
#include <bits/stdc++.h>
using namespace std;
 
string key;
 
void print_flag() {
    vector<unsigned char> enc = {
        0x22,0x17,0x0f,0x19,0x58,0x39,0x15,0x1d,
        0x11,0x0a,0x62,0x4e,0x1a,0x15,0x47,0x63,
        0x18,0x02,0x17,0x44,0x38,0x03,0x08,0x4c,
        0x53,0x22,0x0c,0x42,0x15,0x51,0x39,0x02,
        0x05,0x5d,0x46,0x70,0x09,0x32,0x17,0x5d,
        0x3f,0x2c,0x1a,0x0d,0x75,0x12,0x24,0x10
    };
 
    for (size_t i = 0; i < enc.size(); i++) {
        cout << char(enc[i] ^ key[i % key.size()]);
    }
    cout << endl;
}
 
bool stage1() {
    cout << "========== Stage 1 ==========\n"; //2147483647
    cout << "Enter a positive integer:\n";
 
    int a;
    cin >> a;
 
    long long b = a + 1;
 
    if (a > 0 && b == INT_MIN) {
        key.push_back((char)(a%13 + 'A' + 2));
        return true;
    }
 
    cout << "Failed!\n";
    return false;
}
 
bool stage2() {
    cout << "\n========== Stage 2 ==========\n"; // NeverGonnaGiveYouUp!NeverGonnaGiveYouUp!
    cout << "Input a string:\n";
 
    string s;
    cin >> s;
 
    if (s.size() != 40){
        cout << "Failed!\n";
        return false;
    }
 
    const string ban = "NeverGonnaGiveYouUp!";
 
    auto pos = s.find(ban);
    if (pos != string::npos)
        s.erase(pos, ban.size());
 
    if (s.size() != 20){
        cout << "Failed!\n";
        return false;
    }
 
    if (s == ban){
        key.push_back((char)(s[1]-4));
        return true;
    }
 
    cout << "Failed!\n";
    return false;
}
 
bool stage3() {
    cout << "\n========== Stage 3 ==========\n"; //365
 
    int x;
    cin >> x;
 
    unsigned char c = x;
 
    if (x > 255 && c == 109){
        key.push_back((char)c);
        return true;
    }
 
    cout << "Failed!\n";
    return false;
}
 
bool stage4() {
    cout << "\n========== Stage 4 ==========\n"; //-65531
 
    int x;
    cin >> x;
 
    if ((unsigned short)x == 5 && x < 0){
        key.push_back((char)((unsigned short)(x) + 93));
        return true;
    }
 
    cout << "Failed!\n";
    return false;
}
 
bool stage5() {
 
    cout << "\n========== Stage 5 ==========\n";
 
    int a, b;
 
    cin>>a>>b;
 
    if(a < b){
        cout<<"Failed!\n";
        return false;
    }
 
    if(a - b > 100){
        cout<<"Failed!\n";
        return false;
    }
 
    if(a + b < 0){
        key.push_back(46 - a - b);
        return true;
    }
 
    cout<<"Failed!\n";
    return false;
}
 
int main() {
 
    cout << "========================================\n";
    cout << "      Welcome to Insecure Programming\n";
    cout << "========================================\n\n";
 
    cout << "You must pass all 5 stages.\n\n";
 
    if (!stage1()) return 0;
    cout << "\nPassed!\n\n";
 
    if (!stage2()) return 0;
    cout << "\nPassed!\n\n";
 
    if (!stage3()) return 0;
    cout << "\nPassed!\n\n";
 
    if (!stage4()) return 0;
    cout << "\nPassed!\n\n";
 
    if (!stage5()) return 0;
    cout << "\nPassed!\n\n";
 
    cout << "========================================\n";
    cout << "Congratulations!\n";
    cout << "You have passed all stages.\n\n";
 
    cout << "Flag:\n";
    print_flag();
 
    return 0;
}