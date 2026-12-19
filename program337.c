#include<stdio.h>

typedef unsigned int UINT;

int main()
{
    // Position 4
    UINT iMask = 0xFFFFFFF7;
    UINT iNo = 0;
    
    printf("Enter number : \n");
    scanf("%d",&iNo);

    iNo = iNo & iMask;

    printf("Updated number is: %d\n",iNo);

    return 0;
}