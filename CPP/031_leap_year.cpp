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
int y; cin>>y; cout<<((y%400==0||(y%4==0&&y%100!=0))?"Leap year":"Not leap year");
return 0;
}
