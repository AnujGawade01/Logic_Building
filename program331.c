#include<stdio.h>

typedef unsigned int UINT;

// Position 11
int main()
{
    UINT iMask = 0;
    UINT iNo = 0;

    printf("Enter number : \n");
    scanf("%d",&iNo);

    iMask = 0x00000400;

    iNo = iNo ^ iMask;

    printf("Updated number : %d\n",iNo);

    return 0;
}