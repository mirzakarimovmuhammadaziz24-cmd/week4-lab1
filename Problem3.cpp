#include <iostream>
#include <algorithm>
using namespace std;
int main() {
    int number1;
    int number2;
    int number3;
    cin>>number1;
    cin>>number2;
    cin>>number3;
    if(number1>number2&&number1>number3) {
        cout<<number1<<" is the largest number";
    }else if(number2>number1&&number2>number3) {
        cout<<number2<<" is the largest number";
    }else {
        cout<<number3<<" is the largest number";
    }
    return 0;
}