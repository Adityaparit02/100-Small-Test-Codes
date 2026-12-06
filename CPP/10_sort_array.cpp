#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int main() {
    int n;
    cout << "Number of elements: ";
    if (!(cin >> n) || n <= 0) return 1;
    vector<int> a(n);
    for (int &x : a) if (!(cin >> x)) return 1;
    sort(a.begin(), a.end());
    cout << "Sorted: ";
    for (int x : a) cout << x << ' ';
    cout << '\n';
}
