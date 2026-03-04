#include <iostream>
using namespace std;

double p(double w, double h) {
    return 2 * (w + h);
}

int main() {
    cout << p(4, 6);
    return 0;
}