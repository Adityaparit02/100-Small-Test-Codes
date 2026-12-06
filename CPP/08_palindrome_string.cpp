#include <iostream>
#include <algorithm>
#include <string>
#include <cctype>
using namespace std;
int main() {
    string s, cleaned;
    cout << "Enter text: ";
    getline(cin >> ws, s);
    for (unsigned char ch : s)
        if (isalnum(ch)) cleaned += static_cast<char>(tolower(ch));
    string reversed = cleaned;
    reverse(reversed.begin(), reversed.end());
    cout << (cleaned == reversed ? "Palindrome" : "Not a palindrome") << '\n';
}
