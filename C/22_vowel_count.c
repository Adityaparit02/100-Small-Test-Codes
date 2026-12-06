#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
int main(void){
char s[200]; int c=0; fgets(s,200,stdin); for(int i=0;s[i];i++)if(strchr("aeiouAEIOU",s[i]))c++; printf("%d\n",c);
return 0;
}
