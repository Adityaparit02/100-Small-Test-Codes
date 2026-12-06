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
string s; char c; getline(cin>>ws,s); cin>>c; cout<<count(s.begin(),s.end(),c);
return 0;
}
