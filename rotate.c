#include <stdio.h>
int main(){
int n, k, i, a[100], b[100];
printf("Enter the number of elements: ");
scanf("%d", &n);
printf("Enter the elements:\n");
for (i = 0; i < n; i++){
scanf("%d", &a[i]);
}
printf("Enter the value of K: ");
scanf("%d", &k);
k = k % n;   // handles K larger than n
for (i = 0; i < n; i++){
b[i] = a[(i + k) % n];
}
printf("Array after rotating left by %d positions:\n", k);
for (i = 0; i < n; i++){
printf("%d ", b[i]);
}
printf("\n");
return 0;
}