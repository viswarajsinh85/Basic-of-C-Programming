#include<stdio.h>
int main(){
 int z,n;
 int b,t;
 int reminder,sum,a;
 int length;
 printf("enter the number \n");
 scanf("%d",&z);
 for(int y=0;y<=z;y++){
 n=y;
 b=n;
 length=0;
 t=n;
 for(int i=0;t!=0;t=t/10){
 length=length+1;

 }
 sum=0;
 for(int j=0;n!=0;n=n/10){
 reminder=n%10;
 a=1;
 for(int i=0;i<length;i++){
 a=a*reminder;
 }
 sum=sum+a;
 }
 if(sum==b &&sum!=0){
 printf("%d is armsrong number \n",sum);
 }
}
}