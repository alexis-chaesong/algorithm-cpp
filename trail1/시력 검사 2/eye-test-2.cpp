#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    double s;
    cin >> s;
    if (s >= 1.0) {
        cout << "High";
    } else if (s >= 0.5) {
        cout << "Middle";
    } else {
        cout << "Low";
    }
    return 0;
}