#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
char s[200]; fgets(s,200,stdin); int n=strcspn(s,"\n"); for(int i=n-1;i>=0;i--)putchar(s[i]); puts("");
return 0;
}
