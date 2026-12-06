#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
int n,a[100],k,c=0; scanf("%d",&n); for(int i=0;i<n;i++)scanf("%d",&a[i]); scanf("%d",&k); for(int i=0;i<n;i++)if(a[i]==k)c++; printf("%d\n",c);
return 0;
}
