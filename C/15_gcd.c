#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
int main(void){
int a,b; scanf("%d%d",&a,&b); while(b){int t=b;b=a%b;a=t;} printf("%d\n",abs(a));
return 0;
}
