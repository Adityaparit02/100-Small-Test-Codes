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
long long n; cin>>n; n=llabs(n); int c=n==0?1:0; while(n){c++;n/=10;} cout<<c;
return 0;
}
