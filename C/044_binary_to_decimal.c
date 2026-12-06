#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
char s[65]; scanf("%64s",s); printf("%ld\n",strtol(s,NULL,2));
return 0;
}
