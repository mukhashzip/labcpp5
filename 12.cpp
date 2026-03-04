#include <iostream>
using namespace std;

bool f(double a, double b, double c) {
    return (a + b > c && a + c > b && b + c > a);
}

int main() {
    double a, b, c;
    cin >> a >> b >> c;
    cout << (f(a, b, c) ? "YES" : "NO");
    return 0;
}