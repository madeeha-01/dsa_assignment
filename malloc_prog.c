#include <stdio.h>
#include <stdlib.h>
int main() 
{
    int *arr;
    int i;
    arr=(int*)malloc(5*sizeof(int));
    if (arr==NULL) 
    {
        printf("Memory allocation failed\n");
        return 1;
    }
    for (i=0;i<5;i++) 
    {
        arr[i]=0;
    }
    for (i=0;i<3;i++) 
    {
        printf("arr[%d] = %d\n",i,arr[i]);
    }
    free(arr);
    return 0;
}
