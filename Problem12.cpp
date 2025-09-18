#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a 3-digit number: ";
    cin >> num;

    if (num >= 100 && num <= 999) {
        int first = num / 100;       // first digit
        int last = num % 10;         // last digit

        if (first == last) {
            cout << num << " is a palindrome number";
        } else {
            cout << num << " is not a palindrome number";
        }
    } else {
        cout << "Please enter a 3-digit number only!";
    }

    return 0;
}
