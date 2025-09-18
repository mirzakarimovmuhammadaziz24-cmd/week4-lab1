#include <iostream>
using namespace std;

int main() {
    int number1;
    int number2;
    cin>>number1;
    cin>>number2;

    if (number1 % number2 == 0) {
        cout << number1 << " is divisible by " << number2;
    } else if (number2 % number1 == 0) {
        cout << number2 << " is divisible by " << number1;
    } else {
        cout << "Neither number is divisible by the other";
    }

    return 0;
}
