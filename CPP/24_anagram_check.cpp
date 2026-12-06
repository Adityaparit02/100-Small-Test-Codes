#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <string>
#include <climits>
#include <cstdlib>
#include <sstream>
#include <cctype>
using namespace std;
int main(){
string a,b; getline(cin>>ws,a); getline(cin,b); sort(a.begin(),a.end());sort(b.begin(),b.end());cout<<(a==b?"Anagram":"Not anagram");
return 0;
}
