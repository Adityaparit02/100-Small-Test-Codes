#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
char s[200]; fgets(s,200,stdin); int n=strcspn(s,"\n"); if(n)printf("%c %c\n",s[0],s[n-1]);else puts("Empty");
return 0;
}
