#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
char s[200]; fgets(s,200,stdin); for(int i=0;s[i];i++)if(s[i]!=' '&&s[i]!='\n')putchar(s[i]);
return 0;
}
