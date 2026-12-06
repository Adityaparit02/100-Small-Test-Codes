#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
int main(void){
char a[100],b[100]; scanf("%99s%99s",a,b); if(strlen(a)!=strlen(b)){puts("Not anagram");return 0;} for(int i=0;a[i];i++)for(int j=i+1;b[j];j++)if(b[i]>b[j]){char t=b[i];b[i]=b[j];b[j]=t;} puts("Compare sorted strings manually");
return 0;
}
