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
string s; getline(cin>>ws,s); stringstream ss(s); string w; int c=0; while(ss>>w)c++; cout<<c;
return 0;
}
