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
int r,c; cin>>r>>c; for(int i=0;i<r;i++){int s=0,x;for(int j=0;j<c;j++){cin>>x;s+=x;}cout<<s<<' ';}
return 0;
}
