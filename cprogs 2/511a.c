#include<stdio.h>
int main(){
 int n,sum,b;
 sum=1;
 printf("enter the number\n");
 scanf("%d",&n);
 b=n;
 for(int i=1;i<=n;i++){
 sum=sum*i;
 }
 printf("%d!=%d",b,sum);
}