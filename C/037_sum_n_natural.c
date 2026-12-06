#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
long long n; scanf("%lld",&n); if(n<0)puts("Invalid");else printf("%lld\n",n*(n+1)/2);
return 0;
}
