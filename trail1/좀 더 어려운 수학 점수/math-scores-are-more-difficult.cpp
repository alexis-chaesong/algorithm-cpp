#include <iostream>
#include <cmath>
using namespace std;

int main() {
    // Please write your code here.
    int am, ae;
    cin >> am >> ae;
    int bm, be;
    cin >> bm >> be;

    if (am > bm){
        cout << "A";
    } else if (am == bm && ae > be){
        cout << "A";
    } else{
        cout << "B";
    }

    return 0;
}