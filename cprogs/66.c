#include <stdio.h>
#include <stdlib.h>
int main() {
int m, n, p, q, i, j, k;
int **A, **B, **C; 
printf("Enter the number of rows and columns of matrix A: ");
scanf("%d%d", &m, &n);
printf("Enter the number of rows and columns of matrix B: ");
scanf("%d%d", &p, &q);
if (m != p || n != q) {
printf("Matrices cannot be added/multiplied\n");
exit(0);
}
A = (int **)malloc(m * sizeof(int *));
B = (int **)malloc(p * sizeof(int *));
C = (int **)malloc(m * sizeof(int *));
for (i = 0; i < m; i++) {
A[i] = (int *)malloc(n * sizeof(int));
C[i] = (int *)malloc(n * sizeof(int));
}
for (i = 0; i < p; i++) {
B[i] = (int *)malloc(q * sizeof(int));
}
printf("Enter the elements of matrix A:\n");
for (i = 0; i < m; i++) {
for (j = 0; j < n; j++) {
scanf("%d", &A[i][j]);
}
}
printf("Enter the elements of matrix B:\n");
for (i = 0; i < p; i++) {
for (j = 0; j < q; j++) {
scanf("%d", &B[i][j]);
}
}
for (i = 0; i < m; i++) {
for (j = 0; j < n; j++) {
C[i][j] = A[i][j] + B[i][j];
}
}
printf("Sum of matrices A and B:\n");
for (i = 0; i < m; i++) {
for (j = 0; j < n; j++) {
printf("%d ", C[i][j]);
}
printf("\n");
}
for (i = 0; i < m; i++) {
for (j = 0; j < q; j++) {
C[i][j] = 0;
for (k = 0; k < n; k++) {
C[i][j] += A[i][k] * B[k][j];
}
}
}
printf("Product of matrices A and B:\n");
for (i = 0; i < m; i++) {
for (j = 0; j < q; j++) {
printf("%d ", C[i][j]);
}
printf("\n");
}
for (i = 0; i < m; i++) {
free(A[i]);
free(B[i]);
free(C[i]);
}
free(A);
free(B);
free(C);
return 0;
}