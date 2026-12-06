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
int n; cin>>n; vector<vector<int>>a(n,vector<int>(n)); for(auto&v:a)for(int&x:v)cin>>x; int p=0,s=0;for(int i=0;i<n;i++){p+=a[i][i];s+=a[i][n-1-i];}cout<<p<<' '<<s;
return 0;
}
