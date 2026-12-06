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
long long a,b; cin>>a>>b; cout<<(a&&b?llabs(a/gcd(a,b)*b):0);
return 0;
}
