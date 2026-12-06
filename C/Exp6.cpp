#include <stdio.h>
#include <string.h>
int main() {
 char s[100];
 int i, n, flag = 1;
 scanf("%s", s);
 n = strlen(s);
 for(i = 0; i < n/2; i++) {
 if(s[i] != '0' || s[n-1-i] != '1') {
 flag = 0;
 break;
 }
 }
 if(n % 2 != 0) flag = 0;
 if(flag)
 printf("Accepted");
 else
 printf("Rejected");
}

