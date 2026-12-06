#include <stdio.h>
#include <string.h>
int main() {
 char str[100];
 int len;
 printf("Enter a string: ");
 scanf("%s", str);
 len = strlen(str);
 if (len >= 2 && str[0] == '0' && str[len - 1] == '1')
 printf("String belongs to the grammar\n");
 else
 printf("String does not belong to the grammar\n");
 return 0;
}
