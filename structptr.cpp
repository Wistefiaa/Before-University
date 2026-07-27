#include<bits/stdc++.h>
using namespace std;

struct Point
{
    int x;
    int y;
};


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    Point *pPoint = new Point; // dynamically allocate new Point

    pPoint->x = 10;
    pPoint->y = 20;

    Point pPt = {10, 20};
    Point *pPt2 = &pPt; //สร้าง pointer ชี้ตัวแปรที่เป็น struct
    pPt2->x= 20;

    cout<<pPoint->x<<' '<<pPoint->y;
    delete pPoint;
    
    return 0;
}