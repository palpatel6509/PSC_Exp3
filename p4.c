/* Name : Pal Riteshkumar Patel 
   Roll no. IT079 
   Class : F1 */
#include<stdio.h>
int main()
{
    int n1,n2,r;
    char operator;

    /* n1 = NUMBER 1
       n2 = NUMBER 2
        r = RESULT */

    printf("Enter an Operator(+ , - , * , /):\n");
    scanf("%c",&operator);

    printf("Enter two numbers:\n");
    scanf("%d %d",&n1,&n2);

    switch(operator)
    {
        case '+':
        {
            r = n1 + n2;
            printf("%d + %d = %d\n",n1,n2,r);
            break;
        }

        case '-':
        {
            r = n1 - n2;
            printf("%d - %d = %d\n",n1,n2,r);
            break;
        }

        case '*':
        {
            r = n1 * n2;
            printf("%d * %d = %d\n",n1,n2,r);
            break;
        }

        case '/':
        {
            if (n2 == 0)
            {
                printf("CAN NOT DEVIDE BY ZERO..!!\n");
            }

            else
            {
                r = n1 / n2;
                printf("%d / %d = %d\n",n1,n2,r);
            }
            break;
        }

        default :
        {
            printf("ERROR : Incorrect Operator...!!!");
        }    
    }
    
    return 0;
}