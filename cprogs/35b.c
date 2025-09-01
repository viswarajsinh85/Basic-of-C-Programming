#include <stdio.h>
#include <math.h>

#define PI 3.14159
int main()
{
  double sinValue,cosValue,tanValue,radianVal, degreeVal;
  printf(" Please Enter an Angle in degrees :  ");
  scanf("%lf", &degreeVal);
  
  // Convert Degree Value to Radian 
  radianVal = degreeVal * (PI/180);
  sinValue = sin(radianVal);
  cosValue = cos(radianVal);
  tanValue = tan(radianVal);
  
    printf("\n The Sine value of %f = %f ", degreeVal, sinValue);
    printf("\n The cos value of %f = %f ", degreeVal,cosValue);
    printf("\n The tan value of %f = %f ", degreeVal, tanValue);
  return 0;
}