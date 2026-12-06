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
string s; getline(cin>>ws,s); for(char&c:s)if(islower((unsigned char)c))c=toupper(c);else if(isupper((unsigned char)c))c=tolower(c); cout<<s;
return 0;
}
