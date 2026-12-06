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
string s; getline(cin>>ws,s); if(s.size())cout<<s.front()<<' '<<s.back();else cout<<"Empty";
return 0;
}
