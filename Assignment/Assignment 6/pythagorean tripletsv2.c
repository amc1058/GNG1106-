//
// Created by Alexm on 10/30/2026.
//
#include <stdio.h>
int main(void)
{
    int a,b=1,c=1,count=0;
    for (a=1;a<b;a++)
    {
        for (b=1;b<c;b++)
        {
            for (c=1;c<=1000;c++)
            {
                if (a*a+b*b==c*c)
                {
                    count++;
                    printf("%d\t%d\t%d\n",a,b,c);
                }
            }
        }
    }
    printf("There are a total of %d triplets.\n",count);
    return 0;
}
