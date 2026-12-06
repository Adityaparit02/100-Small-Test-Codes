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
int r,c; cin>>r>>c; vector<vector<int>>a(r,vector<int>(c)),b=a; for(auto&row:a)for(int&x:row)cin>>x; for(auto&row:b)for(int&x:row)cin>>x; for(int i=0;i<r;i++){for(int j=0;j<c;j++)cout<<a[i][j]+b[i][j]<<" ";cout<<"\n";}
return 0;
}
