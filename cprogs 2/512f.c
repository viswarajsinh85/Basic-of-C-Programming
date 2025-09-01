#include<stdio.h>
int main(){
 int n,g;
 g=1;
 printf("enter the number \n");
 scanf("%d",&n);
 for(int i=0;i<n;i++){
 for(int k=n;i<k;k--){
 printf(" ");
 }
 for(int j=0;j<=i;j++){
 printf("%d",g);
 g++;
 }
 for(int m=0;m<i;m++){
 --g;
 printf("%d",g-1);
 }
 printf("\n");
 }
}
