#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
int m,y,d; scanf("%d%d",&m,&y); d=m==2?((y%400==0||(y%4==0&&y%100!=0))?29:28):(m==4||m==6||m==9||m==11?30:31); if(m<1||m>12)puts("Invalid");else printf("%d\n",d);
return 0;
}
