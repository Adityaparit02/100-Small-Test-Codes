#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter an integer: ";
    if (!(cin >> n)) return 1;
    cout << n << " is " << (n % 2 == 0 ? "even" : "odd") << '\n';
}
