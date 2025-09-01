#include<stdio.h>
int main(){
 int n,sum,b;
 sum=1;
 printf("enter the number\n");
 scanf("%d",&n);
 b=n;
 int i=1;
 while(i<=n){
 sum=sum*i;
 i++;
 }
  printf("%d!=%d",b,sum);
}
