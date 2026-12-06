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
int n,r=0; cin>>n; while(n){r=r*10+n%10;n/=10;} cout<<r;
return 0;
}
