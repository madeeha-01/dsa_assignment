#include <stdio.h>
int main() 
{
    int number = 10;
    int *ptr=&number;
    printf("The variable 'number' is stored at this memory location:\n");
    printf("%p\n",(void*)ptr);
    return 0;
}
