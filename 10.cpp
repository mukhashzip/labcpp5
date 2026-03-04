#include <iostream>
using namespace std;

double calculator(double a, double b, char op) {
    if (op == '+') return a + b;
    if (op == '-') return a - b;
    if (op == '*') return a * b;
    if (op == '/') {
        if (b == 0) {
            cout << "Error: Division by zero!";
            return 0;
        }
        return a / b;
    }
    return 0;
}

int main() {
    cout << calculator(20, 4, '/');
    return 0;
}