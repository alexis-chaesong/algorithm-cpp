#include <iostream>
#include <string>
using namespace std;

int main() {
    // Please write your code here.
    string S, T, temp;
    cin >> S >> T;
    temp = S;
    S = T;
    T = temp;
    cout << S << endl << T;

    return 0;
}