#include <iostream>
using namespace std;
int main() {
    int speed;
    cin>>speed;
    if (speed<=20) {
        cout<<"Too slow";
    }else if (speed>=80) {
        cout<<"Too fast";
    }else {
        cout<<"Just rigth";
    }
    return 0;
}