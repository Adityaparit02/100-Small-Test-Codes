#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
int a,b; long long p=1; scanf("%d%d",&a,&b); for(int i=0;i<b;i++)p*=a; printf("%lld\n",p);
return 0;
}
