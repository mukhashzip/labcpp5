#include <iostream>
using namespace std;

int toSeconds(int h, int m, int s) {
    return h * 3600 + m * 60 + s;
}

int main() {
    cout << toSeconds(1, 30, 15);
    return 0;
}