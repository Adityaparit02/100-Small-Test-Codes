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
int n; cin>>n; long long a=0,b=1; for(int i=0;i<n;i++){cout<<a<<" "; long long t=a+b;a=b;b=t;}
return 0;
}
