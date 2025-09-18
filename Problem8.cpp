#include <iostream>
using namespace std;

int main() {
    char ch;
    cin >> ch;

    if (ch>='a' && ch<='z') {
        cout <<ch<< " is a lowercase letter";
    } else if (ch>= 'A' && ch<= 'Z') {
        cout <<ch<< " is an uppercase letter";
    } else {
        cout <<ch<< " is not an alphabet character";
    }

    return 0;
}
