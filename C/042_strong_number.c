#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
int n,x,s=0; scanf("%d",&n); x=abs(n); do{int d=x%10,f=1;for(int i=1;i<=d;i++)f*=i;s+=f;x/=10;}while(x); puts(n>=0&&s==n?"Strong":"Not strong");
return 0;
}
