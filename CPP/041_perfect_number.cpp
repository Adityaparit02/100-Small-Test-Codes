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
int n; cin>>n; int s=0; for(int i=1;i<n;i++)if(n%i==0)s+=i; cout<<(n>1&&s==n?"Perfect":"Not perfect");
return 0;
}
