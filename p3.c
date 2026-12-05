/* Name : Pal Riteshkumar Patel 
   Roll no. IT079 
   Class : F1 */
#include<stdio.h>
int main()
{
    int marks;

    printf("Enter your Marks:");
    scanf("%d",&marks);

    if( marks > 80 && marks <= 100 )
    {
        printf("Student's Grade is A");
    }

    else if( marks >= 61 && marks <= 80 )
    {
        printf("Student's Grade is B");
    }

    else if( marks >= 51 && marks <= 60 )
    {
        printf("Student's Grade is C");
    }

    else if( marks >= 41 && marks <= 50 )
    {
        printf("Student's Grade is D");
    }

    else if( marks >= 35 && marks <= 40 )
    {
        printf("Student's Grade is E");
    }

    else if( marks >= 0 && marks < 35)
    {
        printf("Student's Grade is F");
    }

    else
    {
        printf("Entered Marks is incorrect..!!");
    }

    return 0;
}