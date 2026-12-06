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
int n,k; cin>>n; vector<int>a(n); for(int&x:a)cin>>x; cin>>k; if(n){k%=n; rotate(a.begin(),a.begin()+k,a.end());} for(int x:a)cout<<x<<' ';
return 0;
}
