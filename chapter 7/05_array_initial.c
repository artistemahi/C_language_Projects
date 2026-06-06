#include <stdio.h>

int main()
{
    int size;
    printf("Enter the size of array : ");
    scanf("%d", &size);

    int marks[size];
    printf(" enter the elements of array : \n");
    for (int i = 0; i < size; i++)
    {
        scanf("%d",& marks[i]);
    }
    printf("the element of array of size %d are following : \n",size);
    for (int j = 0; j < size; j++)
    {
        printf(" %d \n", marks[j]);
    }

    return 0;
}