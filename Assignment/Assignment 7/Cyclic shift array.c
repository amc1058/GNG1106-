//
// Created by Alexm on 11/11/2026.
//
#include <stdio.h>
void cyclicShift(int *array, int length);
int main(void)
{
    int length;
    printf("Enter a length for your set\n");
    scanf("%d",&length);
    int array[length];
    for (int i=0;i<length;i++)
    {
        printf("Enter an integer\n");
        scanf("%d",&array[i]);
    }
    cyclicShift(array, length);
}
void cyclicShift(int *array,int length)
{
    int c=array[0];
    for (int i=0;i<length-1;i++)
    {
        array[i]=array[i+1];
        printf("%d",array[i]);
    }
    array[length-1]=c;
    printf("%d",array[length-1]);
}

