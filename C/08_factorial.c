#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
int main(void){
int n; unsigned long long f=1; scanf("%d",&n); for(int i=2;i<=n;i++)f*=i; printf("%llu\n",f);
return 0;
}
