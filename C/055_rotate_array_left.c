#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
int n,k,a[100]; scanf("%d",&n); for(int i=0;i<n;i++)scanf("%d",&a[i]); scanf("%d",&k); if(n){k%=n;for(int i=0;i<n;i++)printf("%d ",a[(i+k)%n]);}
return 0;
}
