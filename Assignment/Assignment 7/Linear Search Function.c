//
// Created by Alexm on 11/11/2026.
//
#include <stdio.h>
int linearSearch(int *array,int arrayLength, int key);
int main(void)
{
    int length, value;
    printf("Enter the length of your array\n");
    scanf("%d",&length);
    int array[length];
    for (int i=0;i<length;i++)
    {
        printf("enter the values of your set\n");
        scanf("%d",&array[i]);
    }
    printf("what number would you like to look for\n");
    scanf("%d",&value);
    printf("%d",linearSearch(array,length,value));
    return 0;
}

int linearSearch(int *array,int arrayLength, int key)
{
   for (int i=0;i<arrayLength;i++)
   {
        if (array[i]==key)
            return i;
   }
    return -1;
}