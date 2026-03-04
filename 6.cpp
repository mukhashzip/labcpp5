

#include <iostream>
using namespace std;

int findMax(int a, int b) {
    return (a > b) ? a : b;
}

int main() {
    cout << findMax(8, 12);
    return 0;
}