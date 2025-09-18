#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x, y;
    cout << "Enter a point (x y): ";
    cin >> x >> y;

    double distance = sqrt(x*x + y*y);

    if (distance <= 10) {
        cout << "(" << x << ", " << y << ") is inside the circle";
    } else {
        cout << "(" << x << ", " << y << ") is outside the circle";
    }

    return 0;
}
