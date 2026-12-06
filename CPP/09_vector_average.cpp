#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cout << "Number of values: ";
    if (!(cin >> n) || n <= 0) return 1;
    vector<double> values(n);
    double sum = 0;
    for (double &x : values) { if (!(cin >> x)) return 1; sum += x; }
    cout << "Average = " << sum / n << '\n';
}
