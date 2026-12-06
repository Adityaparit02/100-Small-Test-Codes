#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
char s[200]; fgets(s,200,stdin); for(int i=0;s[i];i++){if(islower((unsigned char)s[i]))s[i]=toupper((unsigned char)s[i]);else if(isupper((unsigned char)s[i]))s[i]=tolower((unsigned char)s[i]);} printf("%s",s);
return 0;
}
