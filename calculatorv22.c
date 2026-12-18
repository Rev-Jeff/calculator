#include<stdio.h>
int main(void)
{
    float num1, num2, result;
    int option;
    printf("ENTER THE FIRST NUMBER: ");
    scanf("%f", &num1);
    printf("ENTER THE SECOND NUMBER: ");
    scanf("%f", &num2);
    printf("\nOPERATIONS AVAILABLE:");
    printf("\n1-ADD, 2-SUBTRACT, 3-MULTIPLY, 4-DIVIDE");
    printf("\nENTER YOUR OPTION: ");
    scanf("%d", &option);
    if(option==1)
    {
        result = num1 + num2;
    }
    else if(option==2)
    {
        result = num1 - num2;
    }
    else if(option==3)
    {
        result = num1 * num2;
    }
    else if(option==4)
    {
        if(num2==0)
        {
            printf("CANNOT DIVIDE BY ZERO\n");
            return 1;
        }
        result = num1 / num2;
    }
    else
    {
        printf("INVALID OPTION\n");
        return 1;
    }
    printf("RESULT=%.2f\n", result);
    return 0;
}
