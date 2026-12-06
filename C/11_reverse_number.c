#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
int main(void){
int n,r=0; scanf("%d",&n); while(n){r=r*10+n%10;n/=10;} printf("%d\n",r);
return 0;
}
