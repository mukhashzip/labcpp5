#include <iostream>
using namespace std;

string checkAge(int age) {
    return (age >= 18) ? "Adult" : "Minor";
}

int main() {
    cout << checkAge(17);
    return 0;
}