#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
int m; scanf("%d",&m); printf("%c\n",m>=90?'A':m>=80?'B':m>=70?'C':m>=60?'D':'F');
return 0;
}
