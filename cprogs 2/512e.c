#include<stdio.h>
int main(){
 int n,g;
 g=1;
 printf("enter the number \n");
 scanf("%d",&n);
 for(int i=0;i<n;i++){
 for(int j=0;j<=i;j++){
 printf("%d ",g);
 g++;
 }
 printf("\n");
 }
}