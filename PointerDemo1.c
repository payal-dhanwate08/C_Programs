#include<stdio.h>

int main()
{
    int ivalue = 11;
    char cvalue = 'M';

    int *iPtr = &ivalue;
    char *cPtr = &cvalue;

    printf("size of i ptr : %lu\n",sizeof(iPtr)); //8
    printf("size of c ptr : %lu\n",sizeof(cPtr)); //8

    return 0;
}