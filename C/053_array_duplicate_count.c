#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
int n,a[100],d=0; scanf("%d",&n); for(int i=0;i<n;i++)scanf("%d",&a[i]); for(int i=0;i<n;i++){int seen=0;for(int j=0;j<i;j++)if(a[i]==a[j])seen=1;if(seen)d++;} printf("%d\n",d);
return 0;
}
