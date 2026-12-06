#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
int n,s=0; scanf("%d",&n); for(int i=1;i<n;i++)if(n%i==0)s+=i; puts(n>1&&s==n?"Perfect":"Not perfect");
return 0;
}
