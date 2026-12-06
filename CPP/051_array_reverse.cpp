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
int n; cin>>n; vector<int>a(n); for(int&x:a)cin>>x; reverse(a.begin(),a.end()); for(int x:a)cout<<x<<' ';
return 0;
}
