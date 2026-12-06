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
string s; getline(cin>>ws,s); string out; for(char c:s)if(out.find(c)==string::npos)out+=c; cout<<out;
return 0;
}
