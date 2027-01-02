#include<stdio.h>

typedef unsigned int UINT;

int main()
{
    // Position 23
    UINT iMask = 0xFFBFFFFF;
    UINT iNo = 0;
    
    printf("Enter number : \n");
    scanf("%d",&iNo);

    // Toggle OFF every number's 23rd bit
    iNo = iNo & iMask;

    printf("Updated number is: %d\n",iNo);

    return 0;
}