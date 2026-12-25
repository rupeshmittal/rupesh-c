/*function*/

/*#include <stdio.h>
void message(); // function prototype declarations
int main()
{
    message();  // message call or as function call
    printf("cry , and you stop the monotony\n");
    return 0;
}
void message()
{
    printf(" smile , and the world smiles with you..\n");
}*/


//---------------------------------------------------------

/*example 2nd*/

/*#include <stdio.h>
void italy();
void brazil();
void argentina();
int main()
{
    printf("i am in main function\n ");
    italy();
    brazil();
    argentina();
    return 0;

}
void italy()
{
    printf(" i am in italy \n");
}
void argentina()
{
    printf("i am in argentina\n");// here i want to check  brazil come first as argentina come first
}
void brazil()
{
    printf(" i am in brazil\n");
}*/
//in the output when i am declear in main function output is according to the  main function sequence will be specified by main

/* Sending and receiving values between functions */
/*# include <stdio.h>
int calsum(int x, int y, int z ) ;
int main( )
{
int a, b, c, sum ;
printf ( "Enter any three numbers " ) ;
scanf ( "%d %d %d", &a, &b, &c ) ;
sum = calsum ( a, b, c ) ;
printf ( "Sum = %d\n", sum ) ;
return 0 ;
}
int calsum ( int x, int y, int z )
{
int d ;
d = x+y+z ;
return ( d );
}*/

//----------------------------------------------------
/*formal rgument is changed in the call function*/
/*#include <stdio.h>
void fun(int);
int main()
{
int a=30;
fun(a);
printf("%d\n",a);
return 0;
}
void fun(int b)
{
    b=70;
    printf("%d\n", b);
}*/

//---------------------------------------------------------------------

/*using library function*/
/*#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main()
{
    float a=0.5;
    float w,x,y,z;
w=sin(a);
x=cos(a);
y=tan(a);
z=pow(a,2);
printf("%f\n%f\n%f\n%f\n",w,x,y,z);
return 0;
}*/

//----------------------------------------------------------

/*one dicey issue*/
/*#include <stdio.h>
int main()
{
    int i=10 , j=20;
     printf("%d%d%d\n",i,j);
    printf("%d\n",i,j);
    return 0;
}*/

//------------------------------------------------------------
/*return type of function*/
/*
#include <stdio.h>
float square (float);
int main()
{
    float a,b;
    printf("enter your number");
    scanf("%f",&a);
    b=square(a);
    printf("square of%f is %f\n",a,b);
    return 0;
}
float square(float x)
{
    float y;
    y=x*x;
  return (y);

}*/


//--------------------------------------------------
/*using function to calculate the factorial value*/
/* #include <stdio.h>
int fact(int);
int main()
{  
     int n;
    int factorial;
    printf("enter the n for finding factorial value");
    scanf("%d",&n);
    factorial =fact(n);
    printf("factorial of %d=%d\n" ,n,factorial);
    return 0;
   }
    int fact(int n)
    {
     int i;
      int factorial=1;
       for(i=1 ; i<=n ;i++)
        factorial=factorial*i;
         return(factorial);
 }*/
//------------------------------------------------------------
/* program to calculate power of a value*/
/* #include <stdio.h>
float power(float,int);
int main()
{
    float x,pow;
    int y;
printf("\nEnter two numbers:");
scanf("%f %d", &x, &y);
pow = power(x,y);
printf("%f to the power %d = %f\n", x, y, pow);
return 0;
}
float power(float x, int y)
{
int i;
float p = 1;
for(i=1;i<=y;i++)
p = p * x;
return (p);
}*/

//------------------------------------------------------------------------

/*convert given year into its romaan equivalent*/
/*#include <stdio.h>
int romanise (int , int , char);
int main()
{
    int yr;
    printf("\nenter year");
    scanf("%d",&yr);
    yr= romanise (yr ,1000, 'm');
yr = romanise (yr ,500 ,'c');
yr = romanise (yr ,100 ,'l');
yr = romanise (yr ,50 ,'x');
yr = romanise (yr ,10 ,'v');
yr = romanise (yr ,5 ,'v');
romanise(yr ,1,'i');
return 0;
}
int romanise(int y ,int k ,char ch )
{
int i,j;
j=  y/k;
for(i=1 ;i<=j ;i++)
{
    printf("%c" ,ch);
}
return (y%k);

}
*/



//------------------------------------------------------------------

/*this year leap or not by  using function*/
/* #include <stdio.h>
void leap(int year); // function decelartion
int main()
{
    int year ;
    printf("enter the year\n");
    scanf("%d",&year);
    leap(year);
return (year); // function call
}
void leap(int year) // function definetion

{ 
    if( year%4 ==0)
    {
       printf("this is a leap year");
    }
    else{
        printf("this is not a leap year");

    }
}
*/
//-----------------------------------------------------------------------
/* print prime number using by function*/
#include <stdio.h>
void prime(int n );
int main()
{
    int n ;
    printf("enter a positive :");
    scanf("%d",&n);

    if(n<=1)
    {
        printf("please enter an integer greater than \n");

    }else
    {
        prime(n);//function call
    }
    return 0;
}
void prime(int n)
{
  int i=2;
  printf("this is a prime factor%d-",n);
  while(n>1)
  {
    if(n%i==0)
    {
        printf("%d\n",i);
        n=n/i;

    }else
    {
        i++;
        
    }
  }
  
  //-------------------------------------------complete------------------------------------------------------------------------------//