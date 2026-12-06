#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
int a[10][10],n,p=0,s=0; scanf("%d",&n); for(int i=0;i<n;i++)for(int j=0;j<n;j++)scanf("%d",&a[i][j]); for(int i=0;i<n;i++){p+=a[i][i];s+=a[i][n-1-i];} printf("%d %d\n",p,s);
return 0;
}
