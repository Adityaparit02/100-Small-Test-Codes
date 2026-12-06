#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
double a,b; scanf("%lf%lf",&a,&b); if(b)printf("%.2f\n",a/b*100);else puts("Invalid");
return 0;
}
