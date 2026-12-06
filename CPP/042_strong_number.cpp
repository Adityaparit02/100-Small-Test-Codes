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
int n; cin>>n; int x=n,s=0; do{int d=x%10,f=1;for(int i=1;i<=d;i++)f*=i;s+=f;x/=10;}while(x); cout<<(n>=0&&s==n?"Strong":"Not strong");
return 0;
}
