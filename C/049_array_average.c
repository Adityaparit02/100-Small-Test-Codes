#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
int n; double x,s=0; scanf("%d",&n); for(int i=0;i<n;i++){scanf("%lf",&x);s+=x;} printf("%.2f\n",n?s/n:0);
return 0;
}
