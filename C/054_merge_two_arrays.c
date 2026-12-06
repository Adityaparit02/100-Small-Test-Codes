#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
int n,m,a[200],x; scanf("%d",&n); for(int i=0;i<n;i++)scanf("%d",&a[i]); scanf("%d",&m); for(int i=0;i<m;i++){scanf("%d",&x);a[n+i]=x;} for(int i=0;i<n+m;i++)printf("%d ",a[i]);
return 0;
}
