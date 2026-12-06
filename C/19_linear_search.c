#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
int main(void){
int n,a[100],k,p=-1; scanf("%d",&n); for(int i=0;i<n;i++)scanf("%d",&a[i]); scanf("%d",&k); for(int i=0;i<n;i++)if(a[i]==k){p=i;break;} printf("%d\n",p);
return 0;
}
