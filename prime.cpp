#include <iostream>
using namespace std;

// Function to check whether a number is prime
bool isPrime(int num) {
    if (num < 2) return false;  
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) return false;
    }
    return true;
}

int main() {
    int num;
    
    cout << "Enter an integer number: ";
    cin >> num;

    // Print all divisors of the number
    cout << "Divisors of " << num << ": ";
    for (int i = 1; i <= num; i++) {
        if (num % i == 0) {
            cout << i << " ";
        }
    }
    cout << endl;

    // Check if the number is prime
    if (isPrime(num))
        cout << num << " is a prime number." << endl;
    else
        cout << num << " is not a prime number." << endl;

    return 0;
}
