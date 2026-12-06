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
int n,x,s=0; cin>>n; for(int i=0;i<n;i++){cin>>x;s+=x;} cout<<s;
return 0;
}
