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
int n,s=0; cin>>n; n=abs(n); while(n){s+=n%10;n/=10;} cout<<s;
return 0;
}
