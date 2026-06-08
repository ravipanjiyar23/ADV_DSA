#include <iostream>
using namespace std;

// Forward counting: 1 to n
void countForward(int n) {
    if (n == 0) return;       
    countForward(n - 1);      
    cout << n << " ";
}

// Reverse counting: n to 1
void countReverse(int n) {
    if (n == 0) return;       
    cout << n << " ";
    countReverse(n - 1);      
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    cout << "Forward counting: ";
    countForward(n);

    cout << "\nReverse counting: ";
    countReverse(n);

    return 0;
}
