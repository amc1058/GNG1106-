//
// Created by Alexm on 11/26/2026.
//
#include <stdio.h>
int letterToDigit(char c)
{
    switch (c)
    {
        case 'a': case 'b': case 'c':
            return 2;
        case 'd': case 'e': case 'f':
            return 3;
        case 'g': case 'h': case 'i':
            return 4;
        case 'j': case 'k': case 'l':
            return 5;
        case 'm': case 'n': case 'o':
            return 6;
        case 'p': case 'q': case 'r': case 's':
            return 7;
        case 't': case 'u': case 'v':
            return 8;
        case 'w': case 'x': case 'y': case 'z':
            return 9;
    }
    return 0;
}
int main(void)
{
    int phoneNumberArray[7],translate, phoneNumber;
    int *pPhoneNumberArray=phoneNumberArray;
    char word[5];
    FILE *fp;
    fp=fopen("C:\\Users\\Alexm\\Downloads\\EnglishWords4Letters.txt","r");
    if (fp==NULL)
    {
        printf("File not found");
        return -1;
    }
    printf("Enter your phone number\n");
    scanf("%d",&phoneNumber);
    phoneNumberArray[0]=phoneNumber/1000000;
    phoneNumberArray[1]=phoneNumber%1000000/100000;
    phoneNumberArray[2]=phoneNumber%1000000%100000/10000;
    phoneNumberArray[3]=phoneNumber%1000000%100000%10000/1000;
    phoneNumberArray[4]=phoneNumber%1000000%100000%10000%1000/100;
    phoneNumberArray[5]=phoneNumber%1000000%100000%10000%1000%100/10;
    phoneNumberArray[6]=phoneNumber%1000000%100000%10000%1000%100%10;

    while (fscanf(fp, "%4s", word) == 1)
    {
        int match = 1;
        for (int i = 0; i < 4; i++)
        {
            if (letterToDigit(word[i]) != phoneNumberArray[3 + i])
            {
                match = 0;
            }
        }

        if (match)
        {
            printf("%d%d%d", phoneNumberArray[0], phoneNumberArray[1], phoneNumberArray[2]);
            for (int i = 0; i < 4; i++)
            {
                printf("%c", word[i] - 'a' + 'A');
            }
            printf("\n");
            fclose(fp);
            return 0;
        }
    }

    printf("Translation failed\n");
    fclose(fp);
    return 0;
}
