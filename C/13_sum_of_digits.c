#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
int main(void){
int n,s=0; scanf("%d",&n); n=abs(n); while(n){s+=n%10;n/=10;} printf("%d\n",s);
return 0;
}
