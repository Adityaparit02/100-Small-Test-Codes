#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <string>
#include <climits>
#include <cstdlib>
#include <sstream>
#include <iomanip>
#include <fstream>
#include <cmath>
#include <cctype>
#include <set>
using namespace std;
int main(){
string s; getline(cin>>ws,s); string t=s; reverse(t.begin(),t.end()); cout<<(s==t?"Palindrome":"Not palindrome");
return 0;
}
