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
int n,k; cin>>n; vector<int>a(n); for(int&x:a)cin>>x; cin>>k; cout<<(lower_bound(a.begin(),a.end(),k)-a.begin()<n&&*lower_bound(a.begin(),a.end(),k)==k?lower_bound(a.begin(),a.end(),k)-a.begin():-1);
return 0;
}
