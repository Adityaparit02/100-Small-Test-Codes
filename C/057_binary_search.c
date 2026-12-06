#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
int n,a[100],k,l=0,r,m,ans=-1; scanf("%d",&n); for(int i=0;i<n;i++)scanf("%d",&a[i]); scanf("%d",&k); r=n-1; while(l<=r){m=(l+r)/2;if(a[m]==k){ans=m;break;}if(a[m]<k)l=m+1;else r=m-1;} printf("%d\n",ans);
return 0;
}
