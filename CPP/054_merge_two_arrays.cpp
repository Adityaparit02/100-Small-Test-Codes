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
int n,m,x; cin>>n; vector<int>a(n); for(int&v:a)cin>>v; cin>>m; for(int i=0;i<m;i++){cin>>x;a.push_back(x);} for(int v:a)cout<<v<<' ';
return 0;
}
