#include<stdio.h>
#include<stdlib.h>

int main()
{
    int lenght = 0;
    int *Arr = NULL;

    printf("Enter the number of elements\n");
    scanf("%d",&lenght);

    //step1 Allocate the memory
    Arr = (int *)malloc(lenght * sizeof(int));
    if(Arr == NULL)
    {
        printf("unamble to allocate memory\n");
    }
    else
    {
        printf("memory get successfully allocated\n");
    }
 
    //step2  use the memory

    //step3  Free the memory
    free(Arr);

    return 0;
}
