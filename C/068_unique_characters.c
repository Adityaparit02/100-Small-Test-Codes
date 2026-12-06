#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
char s[200],out[200]; int k=0; scanf("%199s",s); for(int i=0;s[i];i++){int found=0;for(int j=0;j<k;j++)if(out[j]==s[i])found=1;if(!found)out[k++]=s[i];} out[k]=0; puts(out);
return 0;
}
