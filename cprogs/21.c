#include<stdio.h>
int main(int argc, char const *argv[])
{
    //arithmetic operators:+,-,*,/,%,++,--
    int a=10,b=7;
    printf("a + b = %d\n",a+b);
    printf("a - b = %d\n",a-b);
    printf("a * b = %d\n",a*b);
    printf("a / b = %d\n",a/b);
    printf("a %% b = %d\n",a%b);
    printf("a++ = %d\n",a++);
    printf("++a = %d\n",++a);
    printf("b-- = %d\n",b--);
    printf("--b = %d\n\n",--b);

    //Relational Operators: ==, !=, <, >, <=, >=
    int c=4,d=9;
    printf("a==b = %d\n",a==b);
    printf("a!=b = %d\n",a!=b);
    printf("a<b = %d\n",a<b);
    printf("a>b = %d\n",a>b);
    printf("a<=b = %d\n",a<=b);
    printf("a>=b = %d\n\n",a>=b);

    //Logical operators: &&, ||, !
    int x=5,y=8;
    printf("x&&y= %d\n",x&&y);
    printf("x||y= %d\n",x||y);
    printf("x!y= %d\n\n",x!=y);

    //Conditional operator: <expr1>?<expr2>:<expr3>
    int p=2,q=5,r=3;
    printf("p?q:r= %d\n\n",p?q:r);

    //Shorthand assignment: =+, -=, *=, /=, %/
    printf("a=+b = %d\n",a=+b);
    printf("a-=b = %d\n",a-=b);
    printf("a*=b = %d\n",a*=b);
    printf("a/=b = %d\n",a/=b);
    printf("a%%/b = %d\n\n",a%b);

    //Increment-Decrement operator:
    printf("a++ = %d\n",a++);
    printf("++a= %d\n",++a);
    printf("a-- = %d\n",a--);
    printf("--a = %d\n\n",--a);
    
    //Bitwise operator: &, |, ^, <<, >> ,~
    int g=1,h=0;
    printf("g&h=%d\n",g&h);
    printf("g|h=%d\n",g | h);
    printf("g^h=%d\n",g ^ h);
    printf("g<<h=%d\n",g << h);
    printf("g>>h=%d\n\n",g >> h);

    //sizeof() operator
    //1byte=8bits given values is in bytes
    printf("size of int =%lu\n",sizeof(int));
    printf("size of float  =%lu\n",sizeof(float));
    printf("size of double  =%lu\n",sizeof(double));
    printf("size of long  =%lu",sizeof(long));
    

    return 0;
}
