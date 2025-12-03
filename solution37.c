//Write a program to find the LCM of two numbers.
#include <stdio.h>
int main()
{
    int num1,num2,lcm,max;
    printf("enter the two numbers\n");
    scanf("%d %d",&num1,&num2);
    if(num1>num2)
    {
        max = num1;
    }
    else 
    {
        max = num2;
    }
    for(lcm=max ; ; lcm++)
    {
        if(lcm % num1==0 && lcm % num2==0)
        {
            printf("the lcm is %.2d",lcm);
            break;
        }
    }
    return 0;
}                
