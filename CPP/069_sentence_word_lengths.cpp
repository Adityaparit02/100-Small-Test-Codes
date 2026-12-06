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
string s,w; getline(cin>>ws,s); stringstream ss(s); while(ss>>w)cout<<w.size()<<' ';
return 0;
}
