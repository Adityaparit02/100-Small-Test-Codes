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
string s; getline(cin>>ws,s); s.erase(remove(s.begin(),s.end(),' '),s.end()); cout<<s;
return 0;
}
