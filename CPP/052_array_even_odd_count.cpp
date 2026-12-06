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
int n,x,e=0,o=0; cin>>n; for(int i=0;i<n;i++){cin>>x;(x%2==0?e:o)++;} cout<<e<<' '<<o;
return 0;
}
