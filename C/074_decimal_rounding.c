#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
double x; int d; scanf("%lf%d",&x,&d); char fmt[20]; sprintf(fmt,"%%.%df\n",d); printf(fmt,x);
return 0;
}
