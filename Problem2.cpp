#include <iostream>
using namespace std;
int main() {
    int x;
    cin >> x;
    if (x>=0){
        cout<<x<<" is a positive number";
    } else {
        cout<<x<<" is a negative number";
    }
    if (x%2==0) {
        cout<<" and even";

    } else {
        cout<<" and odd";
    }
    return 0;
}