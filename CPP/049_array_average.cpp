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
int n; cin>>n; double x,s=0; for(int i=0;i<n;i++){cin>>x;s+=x;} if(n)cout<<s/n;
return 0;
}
