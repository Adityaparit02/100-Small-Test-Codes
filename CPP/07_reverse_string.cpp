#include <iostream>
#include <algorithm>
#include <string>
using namespace std;
int main() {
    string text;
    cout << "Enter a string: ";
    getline(cin >> ws, text);
    reverse(text.begin(), text.end());
    cout << "Reversed: " << text << '\n';
}
