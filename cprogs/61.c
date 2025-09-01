#include <stdio.h>
int main() {
int arr[5];
printf("Enter 5 values:\n");
for(int i=0; i<5; i++) {
scanf("%d", &arr[i]);
printf("a[%d]=%d ", i, arr[i]);
}
return 0;
}
