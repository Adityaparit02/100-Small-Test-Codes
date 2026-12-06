#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
int main(void){
int a,b,c; scanf("%d%d%d",&a,&b,&c); int m=a>b?a:b; if(c>m)m=c; printf("%d\n",m);
return 0;
}
