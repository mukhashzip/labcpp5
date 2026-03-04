#include <iostream>
using namespace std;

bool i(int n) {
    return n % 2 == 0;
}

int main() {
    cout << (i(7) ? "Even" : "Odd");
    return 0;
}