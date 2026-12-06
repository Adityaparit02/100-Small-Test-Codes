#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
char s[200],a,b; fgets(s,200,stdin); scanf(" %c %c",&a,&b); for(int i=0;s[i];i++)if(s[i]==a)s[i]=b; printf("%s",s);
return 0;
}
