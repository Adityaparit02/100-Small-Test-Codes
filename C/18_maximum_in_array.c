#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
int main(void){
int n,x,m; scanf("%d",&n); if(n>0){scanf("%d",&m);for(int i=1;i<n;i++){scanf("%d",&x);if(x>m)m=x;}printf("%d\n",m);}
return 0;
}
