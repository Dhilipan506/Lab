#include <stdio.h>
int main() {
 int n, e, i, a, b;
 printf("Enter number of states and epsilon transitions: ");
 scanf("%d%d", &n, &e);
 int closure[10][10] = {0};
 for(i = 0; i < n; i++)
 closure[i][i] = 1;
 printf("Enter epsilon transitions (from to):\n");
 for(i = 0; i < e; i++) {
 scanf("%d%d", &a, &b);
 closure[a][b] = 1;
 }
 for(int k = 0; k < n; k++)
 for(int i = 0; i < n; i++)
 for(int j = 0; j < n; j++)
 if(closure[i][k] && closure[k][j])
 closure[i][j] = 1;
 printf("\nEpsilon Closures:\n");
 for(i = 0; i < n; i++) {
 printf("E-Closure(q%d) = { ", i);
 for(int j = 0; j < n; j++)
 if(closure[i][j])
 printf("q%d ", j);
 printf("}\n");
 }
}

