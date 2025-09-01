#include<stdio.h>
int main(){
 char x;
 int a,b;
 int c;
 do{
printf("type 1 for sum \ntype 2 for substraction \ntype 3 for multiplication \ntype 4 for divison \n");
 scanf("%d",&c);
 printf("enter two numbers \n");
 scanf("%d %d",&a,&b);
Output:
 if(c==1){
 printf("sum is %d \n",a+b);
 }else if(c==2){
 printf("substraction is %d \n",a-b);
 }else if(c==3){
 printf("multiplication is %d\n",a*b);
 }else if(c==4){
 printf("division is %d \n",a/b);
 }
 printf("if you want to do it again press y \n");
 scanf(" %c",&x);
 }while (x=='y');
 return 0;
}
