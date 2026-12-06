#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
int n; scanf("%d",&n); int sq=n*n,t=n; while(t){if(t%10!=sq%10)break;t/=10;sq/=10;} puts(t==0?"Automorphic":"Not automorphic");
return 0;
}
