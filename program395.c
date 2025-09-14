#include<stdio.h>

void Display()
{
    int i = 0;

    printf("Jai Ganesh... : %d \n",i);

    i++;

    Display();
}
int main()
{
    Display();

    return 0;

}