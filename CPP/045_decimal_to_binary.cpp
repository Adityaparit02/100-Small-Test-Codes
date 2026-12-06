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
unsigned int n; cin>>n; if(n==0){cout<<0;return 0;} string s; while(n){s=char('0'+n%2)+s;n/=2;} cout<<s;
return 0;
}
