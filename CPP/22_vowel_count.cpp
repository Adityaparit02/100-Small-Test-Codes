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
string s; getline(cin>>ws,s); int c=0; for(char x:s)if(string("aeiouAEIOU").find(x)!=string::npos)c++; cout<<c;
return 0;
}
