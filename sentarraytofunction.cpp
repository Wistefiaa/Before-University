#include<bits/stdc++.h>
using namespace std;
int function1(int arr[], int& n){ // อย่าหาทำ
    for(int i=0; i<n; ++i){
        cout<<arr[i]<<' ';
    }
}
void function2(const int* arr, int& n){ // C Style แต่ระวังเรื่องเป็นข้อมูลว่างเปล่าและสามารถเป็นตัวแปรอื่นเข้ามาได้
    for(int i=0; i<n; ++i){
        cout<<arr[i]<<' ';
    }
}
void function3(const array<int, 5>&arr, int& n){ //object array
    for(int i=0; i<n; ++i){
        cout<<arr[i]<<' ';
    }
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int arr1[5] = {1, 2, 3, 4, 5};
    array<int, 5> arr = {1, 2, 3, 4 ,5};
    int n = sizeof(arr1)/ sizeof(arr1[0]);
    function1(arr1, n);
    cout<<'\n';
    function2(arr1, n);
    cout<<'\n';
    function3(arr, n);
    
    return 0;
}