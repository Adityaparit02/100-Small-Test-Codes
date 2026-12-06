#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int main() {
    int n, key;
    cout << "Number of elements: ";
    if (!(cin >> n) || n <= 0) return 1;
    vector<int> a(n);
    cout << "Enter elements: ";
    for (int &x : a) if (!(cin >> x)) return 1;
    sort(a.begin(), a.end());
    cout << "Value to search: ";
    if (!(cin >> key)) return 1;
    auto it = lower_bound(a.begin(), a.end(), key);
    if (it != a.end() && *it == key)
        cout << "Found at sorted index " << (it - a.begin()) << '\n';
    else cout << "Not found\n";
}
