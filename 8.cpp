#include <iostream>
using namespace std;

double a(double a, double b, double c) {
    return (a + b + c) / 3;
}

int main() {
    cout << a(80, 90, 100);
    return 0;
}