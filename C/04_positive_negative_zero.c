#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
int main(void){
int n; scanf("%d",&n); puts(n>0?"Positive":n<0?"Negative":"Zero");
return 0;
}
