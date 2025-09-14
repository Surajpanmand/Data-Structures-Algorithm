#include<stdio.h>

int Factorial(int iNo)
{
    int i = 1;
    int iSum = 1;

    while (i <= 5)
     {
        iSum = iSum * i;
        i++;
     }

     return iSum;
}
int main()
{
    int iRet = 0;
    int iValue = 0;

    iRet = Factorial();
 
    printf("Factorial is : %d".iRet);

    return 0;

}      