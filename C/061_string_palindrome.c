#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
char s[200]; scanf("%199s",s); int n=strlen(s),ok=1; for(int i=0;i<n/2;i++)if(s[i]!=s[n-1-i])ok=0; puts(ok?"Palindrome":"Not palindrome");
return 0;
}
