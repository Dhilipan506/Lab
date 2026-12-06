#include <stdio.h>
#include <string.h>
int main() {
 char s[100];
 int n;
 scanf("%s", s);
 n = strlen(s);
 if(n > 1 && s[0] == 'b' && s[n-1] == 'a')
 printf("Accepted");
 else
 printf("Rejected");
}
