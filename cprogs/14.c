#include<stdio.h>
#include<conio.h>
void main()
{
    
    float a,b,c,d,e;
    printf("enter the value in km\n");
    scanf("%f",&a);

    b=100000*a;
    printf("the value in cm:%f\n",b);

    c=39370.1*a;
    printf("the value in inch:%f\n",c);

    d=3280.84*a;
    printf("the value in foot:%f\n",d);

    e=1000*a;
    printf("the value in meter:%f",e);

    
    getch();
    
}