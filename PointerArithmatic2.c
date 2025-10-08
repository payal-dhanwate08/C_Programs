#include<stdio.h>
int main()
{
    int Arr[] = {11,21,51,101,111};
    int *p = NULL;
    int *q = NULL;

    p = &(Arr[1]);
    q = &(Arr[4]);

    printf("data fatched by p is : %d\n",*p); //21
    printf("data fatched by p is : %d\n",*q); //111

    p++;
    q--;

    printf("data fatched by p is : %d\n",*p); //51
    printf("data fatched by p is : %d\n",*q); //101

    return 0;
}