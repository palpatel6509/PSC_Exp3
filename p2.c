/* Name : Pal Riteshkumar Patel 
   Roll no. IT079 
   Class : F1 */
#include<stdio.h>
int main()
{
    int n;

    printf("Enter a Number:");
    scanf("%d",&n);

    if( n > 0 )
    {
        printf("%d is POSOTIVE",n);
    }

    else if( n < 0 )
    {
        printf("%d is NEGATIVE",n);
    }

    else
    {
        printf("Given Number is ZERO..!!");
    }

    return 0;
}