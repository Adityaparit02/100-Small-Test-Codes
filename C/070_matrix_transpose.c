#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
int a[10][10],r,c; scanf("%d%d",&r,&c); for(int i=0;i<r;i++)for(int j=0;j<c;j++)scanf("%d",&a[i][j]); for(int j=0;j<c;j++){for(int i=0;i<r;i++)printf("%d ",a[i][j]);puts("");}
return 0;
}
