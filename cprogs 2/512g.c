#include<stdio.h>
int main(){
 int n;
 int m;
 printf("enter the number \n");
 scanf("%d",&n);
 m=n;
 for(int i=n;i>0;i--){
 for(int k=i;k<n;k++){
 printf(" ");
 }
 for(int j=i;j>0;j--){
 printf("*");
 }
 for(int p=m;p>1;p--){
 printf("*");
 }
 m--;
 printf("\n");
 }
}