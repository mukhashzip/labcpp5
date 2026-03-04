#include <iostream>
using namespace std;

void showExchangeRates() {
    cout << "1 USD = 470 KZT" << endl;
}

double convert(double amount, double rate) {
    return amount * rate;
}

int main() {
    showExchangeRates();
    cout << convert(100, 470);
    return 0;
}