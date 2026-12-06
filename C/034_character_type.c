#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
char c; scanf(" %c",&c); puts(isupper((unsigned char)c)?"Uppercase":islower((unsigned char)c)?"Lowercase":isdigit((unsigned char)c)?"Digit":"Other");
return 0;
}
