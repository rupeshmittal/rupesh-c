/*generate all prime number from 1 to 300*/
/*#include <stdio.h>
int main()
{
    int i , n=1;
    printf("prime number between 1 to 300\n");
    for(n=1 ;n<=300 ;n++)
    {
        i=2;
        for(i=2;i<n ;i++)
        {
            if(n%i==0)
            break;
        }
        if(i==n)
        {
            printf("%d ",n);

        }
    }
return 0;
} */
//-----------------------------------------------------------
/*sum of first seven terms of a service*/
/*#include <stdio.h>
int main()
{
    int i=1 ,j;
    float fact ,sum=0.0;
    for(i=1;i<=7;i++)
    {
        fact=1.0;
    for(j=1 ; j<=i ;j++)
    fact=fact*j;
    sum =sum+i/fact;
}printf("sum of series=%f\n",sum);
return 0;
}*/
//-------------------------------------------------------------------------------------
// possiable combination of 1 2 and 3
/*#include <stdio.h>
int main()
{
    int i=1, j=1,k=1;
    for(i=1;i<=3;i++)
    {
        for(j=1;j<=3;j++)
        {
            for(k=1;k<=3;k++)
            printf("%d%d%d\n",i,j,k);
        }
    }
return 0;
}*/
//--------------------------------------------------------------------------------
//multiplication table 
/*#include <stdio.h>
int main()
{
 int c;
 printf("enter a number");
 scanf("%d",&c);
 for(int i=1 ; i<=10;i++)
 {
    printf("%dx%d=%d\n",c,i,c*i);
 }
 return 0;
}*/
//--------------------------------------------------------------------
//approximate level of intelligence
/*#include <stdio.h>
int main()
{
    float i ;
    printf("  i  |  y  |  x  \n");
    printf("_____|_____|_____\n");
    for(float y=1 ; y<=6 ;y++)
{
    for(float x=5.5 ;x<=12.5 ;x+=0.5)
    {i = 2 + ( y + 0.5* x );
    printf("%.2f |%.2f |%.2f \n" ,i ,y,x);
    printf("-----|-----|----|\n");
    }
}
return 0;
}*/
//-------------------------------------------------------------------------
//read 10 sets of p, r, n & q and calculate the corresponding as
/*#include <stdio.h>
#include <math.h>

int main() {
    float p, r, n, q, a;
    int i;

    for (i = 1; i <= 10; i++) {
        printf("\n--- Set %d ---\n", i);
        
        printf("Enter Principal (p): ");
        scanf("%f", &p);
        
        printf("Enter Annual Rate in %% (r): ");
        scanf("%f", &r);
        
        printf("Enter Time in years (n): ");
        scanf("%f", &n);
        
        printf("Enter Compounding frequency per year (q): ");
        scanf("%f", &q);

        // Convert percentage rate r to decimal (r / 100) before applying the formula
        a = p * pow((1 + (r / 100.0) / q), (n * q));

        printf("Compounded Amount (a) = %.2f\n", a);
    }

    return 0;
}*/
//----------------------------------------------------------------------------------------
// value of series
/*#include <stdio.h>
#include <math.h>
int main()
{
float x ,k ,a;
  float ser ,j=0;
printf("enter a value of x for x-series ");
scanf("%f",&x);
for( int i=2 ;i<=7 ;i++)
{ 
    
    ser= pow((x-1)/x,i)/2;
     j=j+ser;
}
a=(x-1)/x;
k=j+a;
printf("the value of series is =%.2f",k);
return 0;
}*/

//--------------------------------------------------------------------------
//ll Pythagorean Triplets with side length less than or equal to 30.
/*#include <stdio.h>
#include <math.h>
int main()
{
    int a,b ,c ;
     for(a=1 ;a<=30 ;a++)
     {
      for(b=1 ; b<=30 ;b++)
      {
       for(c=1 ;c<=30 ;c++)
       {
        if( a*a+b*b==c*c)
        {
         printf("(%d,%d,%d)\n",a,b,c);
         }
         }
         }
         }
          return 0;
}*/


//--------------------------------------------------------------------------
//population calculation
/*#include <stdio.h>
#include <math.h>
int main()
{
 int  n;
float k;
  int j=0;
 printf("enter the population");
 scanf("%d",&n);
 for(int i=1 ;i<=10 ;i++){
  
    k= n+(n/10);
    j=k+j;

}
printf("10 years of population is %d",j);
return 0;
}*/
//--------------------------------------------------------------------------------
//Ramanujan number (1729)  program to print all such numbers up to a reasonable limit
/*#include <stdio.h>

int main() {
    int i = 20 ;
    printf("amanujan number\n");

    for (int a = 1; a <= i; a++)
     {
        int a3 = a * a * a;
        for (int b = a; b <= i; b++) {
            int b3 = b * b * b;

        
            for (int c = a + 1; c <= limit; c++) {
                int c3 = c * c * c;
                for (int d = c; d <= limit; d++) {
                    int d3 = d * d * d;

                    if (a3 + b3 == c3 + d3) {
                        printf("%d = %d^3 + %d^3 = %d^3 + %d^3\n", 
                               a3 + b3, a, b, c, d);
                    }
                }
            }
        }
    }

    return 0;
}*/
//------------------------------------------------------------------------------
/*print 24 hrs with with suitable suffixes like AM ,PM ,noon*/
/*#include <stdio.h>
int main()
{
    int n;
    for (int i=1 ;i<12 ;i++ )
    {
        printf("%d AM\n" ,i);
    }
    printf("12 NOON\n");
    for(int j=1 ;j<=12 ;j++)
    {
        printf("%d PM\n",j);
    }
    return 0;
}*/
//--------------------------------------------------------------------
//print a triangle using number
#include <stdio.h>
int main()
{
    int n=10;
    int k=1;
    
    for(int i=1 ;i<=4 ;i++)
    {
        for(int j=1 ;j<=i ;j++)
        {
    
          printf("  %d ",k++);
        }
        printf("\n");
       }   return 0;
}