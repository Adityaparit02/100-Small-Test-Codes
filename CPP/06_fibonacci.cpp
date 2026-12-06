#include <iostream>
using namespace std;
int main() {
    int count;
    long long a = 0, b = 1;
    cout << "Number of terms (1-90): ";
    if (!(cin >> count) || count < 1 || count > 90) return 1;
    for (int i = 0; i < count; ++i) {
        cout << a << (i + 1 == count ? '\n' : ' ');
        long long next = a + b; a = b; b = next;
    }
}
