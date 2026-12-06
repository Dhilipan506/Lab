#include <stdio.h>
#include <string.h>
int main() {
 char s[100];
 scanf("%s", s);
 if(strstr(s, "101"))
 printf("Accepted");
 else
 printf("Rejected");

