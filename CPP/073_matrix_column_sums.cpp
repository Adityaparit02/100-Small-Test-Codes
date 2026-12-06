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
int r,c; cin>>r>>c; vector<vector<int>>a(r,vector<int>(c)); for(auto&v:a)for(int&x:v)cin>>x; for(int j=0;j<c;j++){int s=0;for(int i=0;i<r;i++)s+=a[i][j];cout<<s<<' ';}
return 0;
}
