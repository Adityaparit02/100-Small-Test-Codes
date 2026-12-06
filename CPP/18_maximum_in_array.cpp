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
int n,x,m=INT_MIN; cin>>n; for(int i=0;i<n;i++){cin>>x;m=max(m,x);} if(n)cout<<m;
return 0;
}
