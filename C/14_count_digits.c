#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
int main(void){
int n,c=0; scanf("%d",&n); if(n==0)c=1; while(n){c++;n/=10;} printf("%d\n",c);
return 0;
}
