#include <iostream>
using namespace std;

int main() {
    int a = 13;
    double b = 0.165;

    cout << fixed;
    cout.precision(6);
    cout << "13 * 0.165000 = " << a*b;
    return 0;
}