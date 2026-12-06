#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
int n,a[100],i,j,m,t; scanf("%d",&n); for(i=0;i<n;i++)scanf("%d",&a[i]); for(i=0;i<n;i++){m=i;for(j=i+1;j<n;j++)if(a[j]<a[m])m=j;t=a[i];a[i]=a[m];a[m]=t;} for(i=0;i<n;i++)printf("%d ",a[i]);
return 0;
}
