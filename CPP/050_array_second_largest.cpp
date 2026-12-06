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
int n; cin>>n; vector<int>a(n); for(int&x:a)cin>>x; sort(a.begin(),a.end()); a.erase(unique(a.begin(),a.end()),a.end()); if(a.size()>1)cout<<a[a.size()-2];else cout<<"Not available";
return 0;
}
