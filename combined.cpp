#include <iostream>
using namespace std;

// Repo: https://github.com/Pabloish09/prime-number-checker
bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

void primeChecker() {
    int number;
    cout << "Enter a number: ";
    cin >> number;

    if (isPrime(number))
        cout << number << " is a prime number" << endl;
    else
        cout << number << " is not a prime number" << endl;
}

// Repo: temperature-converter
void temperatureConverter() {
    double celsius, fahrenheit;

    cout << "Enter temperature in Celsius: ";
    cin >> celsius;

    fahrenheit = (celsius * 9.0 / 5.0) + 32;

    cout << "Temperature in Fahrenheit: " << fahrenheit << endl;
}

// Repo: cpp-odd-even
void oddEven() {
    int number;

    cout << "Enter an integer: ";
    cin >> number;

    if (number % 2 == 0) {
        cout << number << " is Even." << endl;
    } else {
        cout << number << " is Odd." << endl;
    }
}

int main() {
    int choice;

    cout << "1. Prime number checker" << endl;
    cout << "2. Celsius to Fahrenheit converter" << endl;
    cout << "3. Odd or even checker" << endl;
    cout << "Choose an option (1-3): ";
    cin >> choice;

    switch (choice) {
        case 1:
            primeChecker();
            break;
        case 2:
            temperatureConverter();
            break;
        case 3:
            oddEven();
            break;
        default:
            cout << "Invalid choice." << endl;
    }

    return 0;
}
