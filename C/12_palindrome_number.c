#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
int main(void){
int n,x,r=0; scanf("%d",&n); x=n; while(x>0){r=r*10+x%10;x/=10;} puts(n>=0&&n==r?"Palindrome":"Not palindrome");
return 0;
}
