#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
char s[200]; scanf("%199s",s); for(int i=0;s[i];i++)for(int j=i+1;s[j];j++)if(s[i]>s[j]){char t=s[i];s[i]=s[j];s[j]=t;} puts(s);
return 0;
}
