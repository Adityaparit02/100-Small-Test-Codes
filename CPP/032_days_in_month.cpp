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
int m,y; cin>>m>>y; int d=(m==2?((y%400==0||(y%4==0&&y%100!=0))?29:28):(m==4||m==6||m==9||m==11?30:31)); cout<<(m>=1&&m<=12?d:0);
return 0;
}
