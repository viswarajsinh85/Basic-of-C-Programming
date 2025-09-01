#include<stdio.h>
#include<math.h>
void main()
{
    
    float degree,radian,PI=3.14;
    printf("enter the value of radian:");
    scanf("%f",&radian);
    degree = radian * 180 / PI;
    printf("the angle to degree from radian : %f",degree);


}