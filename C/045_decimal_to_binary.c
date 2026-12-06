#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
unsigned int n; char s[65]; int i=0; scanf("%u",&n); do{s[i++]=(char)('0'+n%2);n/=2;}while(n); while(i--)putchar(s[i]); puts("");
return 0;
}
