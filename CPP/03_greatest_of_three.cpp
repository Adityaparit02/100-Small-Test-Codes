#include <iostream>
#include <algorithm>
using namespace std;
int main() {
    int a, b, c;
    cout << "Enter three integers: ";
    if (!(cin >> a >> b >> c)) return 1;
    cout << "Greatest = " << max(a, max(b, c)) << '\n';
}
