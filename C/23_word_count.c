#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
int main(void){
char s[300]; int c=0,in=0; fgets(s,300,stdin); for(int i=0;s[i];i++){if(isspace((unsigned char)s[i]))in=0;else if(!in){c++;in=1;}} printf("%d\n",c);
return 0;
}
