#include <iostream>
using namespace std;

// 3 M
// 84 W
// 3 M
// 13 M
// 20 M
// 20 W



int main() {
    // Please write your code here.
    int aa;
    string as;
    cin >> aa >> as;
    int ba;
    string bs;
    cin >> ba >> bs;

    if ((aa >= 19 && as == "M") || (ba >= 19 && bs == "M")){
        cout << 1;
    } else {
        cout << 0;
    }

    return 0;
}