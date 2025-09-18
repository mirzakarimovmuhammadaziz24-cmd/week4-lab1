#include <iostream>
using namespace std;
int main() {
    double weight1;
    double weight2;
    double price1;
    double price2;
    cin>>weight1;
    cin>>weight2;
    cin>>price1;
    cin>>price2;
    double Package1=weight1*price1;
    double Package2=weight2*price2;
    if (Package1>Package2) {
        cout<<"Package2 has a better price than Package1"<<endl;
    }else{
        cout<<"Package1 has a better price than Package2"<<endl;
    }
    return 0;

}