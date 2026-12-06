#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
char c; scanf(" %c",&c); c=(char)tolower((unsigned char)c); puts(c>='a'&&c<='z'?"Alphabet":"Not alphabet");
return 0;
}
