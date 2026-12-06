#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
char s[200],c; int n=0; fgets(s,200,stdin); scanf(" %c",&c); for(int i=0;s[i];i++)if(s[i]==c)n++; printf("%d\n",n);
return 0;
}
