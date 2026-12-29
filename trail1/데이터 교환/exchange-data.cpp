#include <iostream>
using namespace std;

int main() {
    int a = 5, b = 6, c = 7;
    int temp;
    temp = b; // temp = 6
    b = a; // b = 5
    a = c; // a = 7
    c = temp; // c = 6

    cout << a << endl << b << endl << c;
    return 0;
}