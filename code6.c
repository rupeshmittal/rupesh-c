//decisions using switch
/*#include <stdio.h>
int main()
{  int n;
    printf("enter the number 1 to 10 = ");
    scanf("%d",&n);
  switch(n)
  {
    case 1:
     printf("one");
      break;
       case 2:
        printf("two");
         break;
          case 3:
           printf("three");
            break;
             case 4:
              printf("four");
               break;
                case 5:
                 printf("five");
                  break;
                 case 6:
                printf("six");
               break;
              case 7:
             printf("seven");
            break;
           case 8:
          printf("eight");
         break;
        case 9:
       printf("nine");
      break;
     case 10:
    printf("ten");
   break;
  default:
 printf("invalid");
break;
}    
return 0;
}
*/


//-----------------------------------------------------------


//nested switch case statement 
/*#include <stdio.h>
int main()
{
int i = 1 ;
char ch;
switch ( i )
{
case 1:
printf ( "Enter any one of the alphabets a ,A,B, b, C or c " ) ;
scanf ( "%c", &ch ) ;
switch ( ch )
{
case 'a' :
case 'A' :
printf ( "a as in apple\n" ) ;
break ;
case 'b' :
case 'B' :
printf ( "b as in brain\n" ) ;
break ;
case 'c' :
case 'C' :
printf ( "c as in cookie\n" ) ;
break ;
default :
printf ( "wish you knew what are alphabets\n" ) ;
break;
}

}
return 0;
}*/

//--------------------------------------------------------------

// goto statement

/*#include <stdio.h>
#include <stdlib.h>
int main()
{
int i, j, k ;
for ( i = 1 ; i <= 3 ; i++ )
{
for ( j = 1 ; j <= 3 ; j++ )
{
for ( k = 1 ; k <= 3 ; k++ )
{
if ( i == 3 && j == 3 && k == 3 )
goto out ; // for exit the loop and start with out function
printf ( "%d %d %d\n", i, j, k ) ;
}
}
}
out :
printf ( "Out of the loops at last!\n" ) ;
return 0 ;
}*/

//---------------------------------------------------------

/*goto and exit function use */
/*# include <stdio.h>
# include <stdlib.h>
int main( )
{
int goals ;
printf ( "Enter the number of goals scored against India" ) ;
scanf ( "%d", &goals ) ;
if ( goals <= 5 )
goto sos ;
else
{
    printf ( "About time soccer players learnt C\n" ) ;
printf ( "and said goodbye to soccer\n" ) ;
exit ( 1 ) ; //terminates program execution , it can be define in stdlib.h
}
sos :
printf ( "To err is human !\n" ) ;
return 0 ;
}*/


//-------------------------------------------------------------

/*menu driven program*/
/*#include <stdio.h>
#include <stdlib.h>
int main()
{
  int choice , num ,i ,fact;
  while(1)
  {
    printf("factorial\n");
    printf("prime\n");
    printf("odd\n");
    printf("exit\n");
    printf("your choice?\n");
    scanf("%d",&choice);
    switch(choice)
    {
      case 1:
      printf("enter number\n:");
      scanf( "%d", &num ) ;
      fact= 1;
for( i = 2 ; i <= num ; i++ )
{fact=fact*i;
}
printf("factorial value =%d\n",fact);
break;
case 2:
printf("enter number\n");
scanf("%d" ,&num);
for (i=2 ;i<num ;i++)

{
  if( num % i == 0 )
{
printf ( "Not a prime number\n" ) ;
break ;

 } }

if ( i == num )
printf ( "Prime number\n" ) ;
break ;
case 3 :
printf ( "\nEnter number: " ) ;
scanf ( "%d", &num ) ;
if ( num % 2 == 0 ){
printf ( "Even number\n" ) ;
}else
{
printf ( "Odd number\n" ) ;
break ;}
case 4 :
exit ( 0 ) ; // Terminates program execution 
default:
printf ( "Wrong choice!\n" );
}

  return 0;
}}*/
//----------------------------------------------------------------

/* grace mark for a student*/
#include <stdio.h>
int main() {
    int student_class, failed_subjects, grace_marks = 0;

    // Input class and number of failed subjects
    printf("Enter the class obtained by the student (1, 2, or 3): ");
    scanf("%d", &student_class);

    printf("Enter the number of subjects failed in: ");
    scanf("%d", &failed_subjects);

    // Calculate grace marks using switch
    switch (student_class) {
        case 1:
            if (failed_subjects > 3) {
                grace_marks = 0;
            } else {
                grace_marks = 5 * failed_subjects;
            }
            printf("Total grace marks: %d\n", grace_marks);
            break;

        case 2:
            if (failed_subjects > 2) {
                grace_marks = 0;
            } else {
                grace_marks = 4 * failed_subjects;
            }
            printf("Total grace marks: %d\n", grace_marks);
            break;

        case 3:
            if (failed_subjects > 1) {
                grace_marks = 0;
            } else {
                // Flat 5 marks if failed in 1 subject (or 0 if 0 failed)
                grace_marks = (failed_subjects == 1) ? 5 : 0; 
            }
            printf("Total grace marks: %d\n", grace_marks);
            break;

        default:
            printf("Invalid class entered! Please enter 1, 2, or 3.\n");
    }

    return 0;
}

/*------------------------------------------complete---------------------------------------------------------------*/
