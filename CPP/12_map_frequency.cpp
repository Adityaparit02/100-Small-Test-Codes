#include <iostream>
#include <map>
#include <string>
using namespace std;
int main() {
    string text;
    map<char, int> frequency;
    cout << "Enter a line: ";
    getline(cin >> ws, text);
    for (char ch : text) if (ch != ' ') ++frequency[ch];
    for (const auto &entry : frequency)
        cout << entry.first << " : " << entry.second << '\n';
}
