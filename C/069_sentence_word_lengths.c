#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
char s[300]; scanf("%299[^\n]",s); char *w=strtok(s," \t\n"); while(w){printf("%zu ",strlen(w));w=strtok(NULL," \t\n");}
return 0;
}
