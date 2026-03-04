#include <iostream>
using namespace std;

double f(double a, double b, double c) {
    return b*b - 4*a*c;
}

int main() {
    double a, b, c;
    cin >> a >> b >> c;
    cout << f(a, b, c);
    return 0;
}