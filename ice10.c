#include <stdio.h>
int main(void)
{
    int num=0;
    printf("Enter a number greater than 1 to be prime factorized\n");
    scanf("%d",&num);
    while (num<2)
    {
        printf("Enter a valid number\n");
        scanf("%d",&num);
    }
    printf("The prime factors of %d are \n",num);
    while(num>1)
    {
       for (int i=2;i<=num;i++)
       {
           if (num%i==0)
           {
               while (num%i==0)
               {
                    num=num/i;
                    printf("%d\t",i);
               }

           }

       }
    }
    return 0;
}
