#include <stdio.h>
#include <stdlib.h>
int main() {
int a[] = {0, -7,- 2, 9, -5}; 
int m = a[0]; 
for (int i = 1; i < 5; i++) 
if (a[i] > m) m = a[i]; 
printf("%d", m);
}