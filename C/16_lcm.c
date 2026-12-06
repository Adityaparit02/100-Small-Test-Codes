#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
int main(void){
int a,b,x,y; scanf("%d%d",&a,&b); x=a;y=b; while(y){int t=y;y=x%y;x=t;} printf("%d\n",x?abs(a/x*b):0);
return 0;
}
