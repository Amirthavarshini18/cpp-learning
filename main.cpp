#include <iostream>
using namespace std;

int main() {
    int n1, n2;
    cout << "Enter 2 numbers: ";
    cin >> n1 >> n2;
    int sum = n1 + n2;
    int product = n1 * n2;
    cout << "Addition = " << sum << endl;
    cout << "Multiplication = " << product << endl;
    return 0;
}