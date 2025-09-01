#include<stdio.h>
int main(){
 int n,sum,b;
 sum=1;
 printf("enter the number\n");
 scanf("%d",&n);
 b=n;
 int i=1;
 do{
 sum=sum*i;
 i++;
 }while(i<=n);
 printf("%d!=%d",b,sum);
}
