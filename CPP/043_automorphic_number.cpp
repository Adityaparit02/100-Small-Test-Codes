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
long long n; cin>>n; long long sq=n*n; string a=to_string(n),b=to_string(sq); cout<<(b.size()>=a.size()&&b.substr(b.size()-a.size())==a?"Automorphic":"Not automorphic");
return 0;
}
