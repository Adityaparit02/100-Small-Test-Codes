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
int n; cin>>n; bool p=n>=2; for(int i=2;i*i<=n;i++)if(n%i==0)p=false; cout<<(p?"Prime":"Not prime");
return 0;
}
