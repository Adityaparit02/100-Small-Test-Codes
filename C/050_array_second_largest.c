#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
int n,a[100],i,j,t; scanf("%d",&n); for(i=0;i<n;i++)scanf("%d",&a[i]); for(i=0;i<n;i++)for(j=i+1;j<n;j++)if(a[i]>a[j]){t=a[i];a[i]=a[j];a[j]=t;} for(i=n-2;i>=0&&a[i]==a[n-1];i--); if(i>=0)printf("%d\n",a[i]);else puts("Not available");
return 0;
}
