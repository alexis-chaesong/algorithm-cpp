#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int a;
    cin >> a;
    if (a%2==0){
        a = a/2;
    }
    if (a%2!=0){
        cout << (a+1)/2;
    } else{
        cout << a;
    }
    return 0;
}