//
// Created by Alexm on 10/27/2026.
//
#include <stdio.h>
int main(void)
{
    int a,b,c,count=0;
    for (c=1; c<=1000;c++)
    {
        for (b=1;b<c;b++)
        {
            for (a=1;a<b;a++)
            {
                if (a*a+b*b==c*c)
                {
                    count++;
                    printf("%d\t%d\t%d\t are a pythagorean triplet\n",a,b,c);
                }
            }
        }
    }
    printf("there are %d pythagorean triplets\n",count);
    return 0;

}