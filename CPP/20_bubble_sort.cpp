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
int n; cin>>n; vector<int>a(n); for(int&x:a)cin>>x; sort(a.begin(),a.end()); for(int x:a)cout<<x<<" ";
return 0;
}
