#include <iostream>
#include <string>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string t;
    int k;

    
    if (cin >> t >> k) {
        string result = "";
        int n = t.length();
        int i = 0;

        
        while (i < n) {
            int j = i;
            
            
            while (j < n && t[j] == t[i]) {
                j++;
            }
            
            int count = j - i;
            
            if (count < k) {
                result.append(t.substr(i, count));
            }
            
            i = j;
        }

        cout << result << "\n";
    }

    return 0;
}