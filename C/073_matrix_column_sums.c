#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
int a[10][10],r,c,s; scanf("%d%d",&r,&c); for(int i=0;i<r;i++)for(int j=0;j<c;j++)scanf("%d",&a[i][j]); for(int j=0;j<c;j++){s=0;for(int i=0;i<r;i++)s+=a[i][j];printf("%d ",s);}
return 0;
}
