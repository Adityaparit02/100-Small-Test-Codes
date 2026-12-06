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
string s; char a,b; getline(cin>>ws,s); cin>>a>>b; replace(s.begin(),s.end(),a,b); cout<<s;
return 0;
}
