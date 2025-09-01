// 4.1 Write a program to solve Quadratic Equation. //
# include<stdio.h>
# include<conio.h>
# include<math.h>

int main ()
{
    
    float a,b,c;
   printf ("Enter the values of coefficient: a, b, and c");
   scanf (" %f %f %f", &a, &b, &c);
    
   float discriminant;
   discriminant = b*b - 4*a*c;
    
   float root1, root2;
    
   if (discriminant>0){
      root1 = -b+sqrt (discriminant) / (2*a);
      root2 = -b-sqrt (discriminant) / (2*a);
      printf ("The roots of the equation are = %f %f", root1, root2);
   }
   else if (discriminant==0){
      root1 = -b/(2*a);
      root2 = -b/(2*a);
      printf ("The roots of the equation are equal having the value =%f %f", root1 , root2);
   }
   else
      printf("The roots of the equation are imaginary and hence we can not compute them");
}