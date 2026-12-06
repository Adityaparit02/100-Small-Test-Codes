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
char c; cin>>c; cout<<(isupper((unsigned char)c)?"Uppercase":islower((unsigned char)c)?"Lowercase":isdigit((unsigned char)c)?"Digit":"Other");
return 0;
}
