#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int am, ae;
    cin >> am >> ae;
    int bm, be;
    cin >> bm >> be;
    if (am > bm && ae > be){
        cout << 1;
    } else{
        cout << 0;
    }


    return 0;
}