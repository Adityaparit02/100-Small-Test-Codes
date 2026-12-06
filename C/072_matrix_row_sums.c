#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
int r,c,x,s; scanf("%d%d",&r,&c); for(int i=0;i<r;i++){s=0;for(int j=0;j<c;j++){scanf("%d",&x);s+=x;}printf("%d ",s);}
return 0;
}
