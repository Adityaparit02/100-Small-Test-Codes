#include <iostream>
using namespace std;
int main() {
    int n;
    unsigned long long result = 1;
    cout << "Enter a number (0-20): ";
    if (!(cin >> n) || n < 0 || n > 20) return 1;
    for (int i = 2; i <= n; ++i) result *= i;
    cout << n << "! = " << result << '\n';
}
