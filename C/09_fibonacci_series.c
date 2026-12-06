#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
int main(void){
int n; long long a=0,b=1; scanf("%d",&n); for(int i=0;i<n;i++){printf("%lld ",a);long long t=a+b;a=b;b=t;}
return 0;
}
