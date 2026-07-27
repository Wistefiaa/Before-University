#include <iostream>
#include <string>

using namespace std;

// ฟังก์ชันตัดไพ่ (Cut)
void cutDeck(string deck[], int n) {
    string tmp[n];
    int half = n / 2;
    int idx = 0;

    for (int i = half; i < n; i++) {
        tmp[idx++] = deck[i];
    }
    for (int i = 0; i < half; i++) {
        tmp[idx++] = deck[i];
    }

    for (int i = 0; i < n; i++) {
        deck[i] = tmp[i];
    }
}

// ฟังก์ชันกรีดไพ่ (Shuffle)
void shuffleDeck(string deck[], int n) {
    string tmp[n];
    int half = n / 2;
    int idx = 0;

    for (int i = 0; i < half; i++) {
        tmp[idx++] = deck[i];
        tmp[idx++] = deck[i + half];
    }

    for (int i = 0; i < n; i++) {
        deck[i] = tmp[i];
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    string deck[n];
    for (int i = 0; i < n; i++) {
        cin >> deck[i];
    }

    // เคลียร์ \n หรือ whitespace ที่ค้างจาก cin >> deck บรรทัดก่อนหน้า
    cin >> ws; 

    // ใช้ getline เพื่ออ่านคำสั่งทั้งบรรทัด แม้จะมีเว้นวรรคระหว่างตัวอักษร
    string ops;
    getline(cin, ops);

    // ประมวลผลคำสั่งทีละตัว
    for (char op : ops) {
        if (op == 'C') {
            cutDeck(deck, n);
        } else if (op == 'S' || op == 's') {
            shuffleDeck(deck, n);
        }
        // ช่องว่าง (' ') หรือตัวอักษรอื่น จะถูกข้ามไปโดยอัตโนมัติ
    }

    // แสดงผลลัพธ์
    for (int i = 0; i < n; i++) {
        cout << deck[i] << (i == n - 1 ? "" : " ");
    }
    cout << "\n";

    return 0;
}