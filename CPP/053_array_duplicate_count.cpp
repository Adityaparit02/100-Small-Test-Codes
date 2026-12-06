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
int n,x; cin>>n; vector<int>a(n); for(int&v:a)cin>>v; set<int>s(a.begin(),a.end()); cout<<n-(int)s.size();
return 0;
}
