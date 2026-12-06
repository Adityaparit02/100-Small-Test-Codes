#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
unsigned int n; int c=0; scanf("%u",&n); while(n){c+=n&1;n>>=1;} printf("%d\n",c);
return 0;
}
