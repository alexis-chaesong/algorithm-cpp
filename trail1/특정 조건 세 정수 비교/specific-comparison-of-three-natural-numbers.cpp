#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int a, b, c;
    cin >> a >> b >> c;
    int min;
    if (a >= b){
        min = b;
    }
    if (b >= c){
        min = c;
    }
    if (c >= a){
        min = a;
    }

    if (a == min){
        cout << 1 << " ";
    }else {
        cout << 0 << " ";
    }
    if (a==b && b==c){
        cout << 1;
    } else {
        cout << 0;
    }
    return 0;
}