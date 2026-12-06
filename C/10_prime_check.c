#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
int main(void){
int n,p=1; scanf("%d",&n); if(n<2)p=0; for(int i=2;i*i<=n;i++)if(n%i==0)p=0; puts(p?"Prime":"Not prime");
return 0;
}
