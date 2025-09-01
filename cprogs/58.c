#include<stdio.h>
int main(){
 int n;
 printf("enter the number \n");
 scanf("%d",&n);
 for(int i=1;i<=n;i++){
 if(i==1){
 printf("1 + ");
 }else if(i>1&&i<n){
 printf("1/%d + ",i);
 }else{
 printf("1/%d",n);
 }
 }
}