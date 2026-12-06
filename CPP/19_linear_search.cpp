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
int n,k,x,p=-1; cin>>n; vector<int>a(n); for(int&i:a)cin>>i; cin>>k; for(int i=0;i<n;i++)if(a[i]==k){p=i;break;} cout<<p;
return 0;
}
