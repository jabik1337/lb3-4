#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x = -2.5;
    double step = 0.1; // крок зміни x

    while (x <= 5.0) {
        double y = cos(x * x) - pow(sin(x), 2);
        cout << "x = " << x << "   y = " << y << endl;
        x += step;
    }

    return 0;
}
