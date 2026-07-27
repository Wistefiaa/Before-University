/*                     _oo0oo_
                      o8888888o
                      88" . "88
                      (| -_- |)
                      0\\ =  /0
                    ___/`---'\\___
                  .' \\|     |// '.
                 / \\|||  :  |||// \\
                / _||||| -:- |||||- \\
               |   | \\\  -  /// |   |
               | \_|  ''\---/''  |_/ |
               \  .-\__  '-'  ___/-. /
             ___'. .'  /--.--\  `. .'___
          ."" '<  `.___\_<|>_/___.' >' "".
         | | :  `- \`.;`\ _ /`;.`/ - ` : | |
         \  \ `_.   \_ __\ /__ _/   .-` /  /
     =====`-.____`.___ \_____/___.-`___.-'=====
                       `=---='
*/


















#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    double n;
    cin>>n;
    switch ((int)n/10){
        case 10:
        case 9:
        case 8:
            cout<<"A";
            break;
        case 7:
            cout<<"B";
            break;
        case 6:
            cout<<"C";
            break;
        case 5:
            cout<<"D";
            break;
        default:
            cout<<"F";
            break;
    }
       
    
    return 0;
}