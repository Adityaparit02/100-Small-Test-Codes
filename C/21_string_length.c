#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
int main(void){
char s[200]; fgets(s,200,stdin); printf("%zu\n",strcspn(s,"\n"));
return 0;
}
