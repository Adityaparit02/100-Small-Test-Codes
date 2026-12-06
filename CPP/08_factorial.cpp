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
int n; cin>>n; unsigned long long f=1; for(int i=2;i<=n;i++)f*=i; cout<<f;
return 0;
}
