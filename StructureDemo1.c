#include<stdio.h>

struct Demo
{
    int i;
    int f; 
    int j;

};

int main()
{
    struct Demo obj;

    printf("size of demo is :%lu\n",sizeof(struct Demo)); //12
    printf("size of obj is : %lu\n",sizeof(obj));

    return 0;
}