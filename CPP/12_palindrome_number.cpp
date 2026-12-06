#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <string>
#include <climits>
#include <cstdlib>
#include <sstream>
#include <cctype>
using namespace std;
int main(){
int n,x,r=0; cin>>n; x=n; while(x>0){r=r*10+x%10;x/=10;} cout<<(n>=0&&n==r?"Palindrome":"Not palindrome");
return 0;
}
