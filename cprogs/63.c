#include <stdio.h>
int main() {
int i;
float arr[10], sum = 0.0, mul = 1.0;
printf("Enter 10 numbers:\n");
for (i = 0; i < 10; ++i) {
scanf("%f", &arr[i]);
if (i % 2 == 0) {
mul *= arr[i];
} else {
sum += arr[i];
}
}
printf("Sum of all the elements located on odd indexes = %.2f\n", sum);
printf("Multiplication of all elements on even indexes = %.2f\n", mul);
return 0;
}