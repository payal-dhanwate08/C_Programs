#include<stdio.h>

int main()
{
    char cvalue = 's';
    int ivalue = 11;
    float fvalue = 90.78f;
    double dvalue = 98.564323;

    printf("size of charecter is : %lu\n",sizeof(cvalue));  
    printf("size of integer is : %lu\n",sizeof(ivalue));
    printf("size of float is : %lu\n",sizeof(fvalue));
    printf("size of double is : %lu\n",sizeof(dvalue));

    printf("Address of c value is : %lu\n",&cvalue);
    printf("Address of i value is : %lu\n",&ivalue);
    printf("Address of f value is : %lu\n",&fvalue);
    printf("Address of d value is : %lu\n",&dvalue);

    return 0;
}