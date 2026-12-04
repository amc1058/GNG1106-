//
// Created by Alexm on 11/24/2026.
//
#include <stdio.h>
int main(void)
{
    FILE *fp;
    FILE *fp1;
    int largest=0,current;
    int numMatrix,numOfNum;
    fp=fopen("C:\\Users\\Alexm\\Downloads\\myData.txt","r");
    fp1=fopen("foundLargest.txt","w");
    if (fp==NULL)
    {
        printf("Unknown file\n");
        return -1;
    }
    fscanf(fp,"%d""%d",&numMatrix,&numOfNum);
    for (int i=0;i<numMatrix;i++)
    {
        fscanf(fp,"%d",&largest);
        for (int j=1;j<numOfNum;j++)
        {
            fscanf(fp,"%d",&current);
            if (current>largest)
            {
                largest=current;
            }
        }
        fprintf(fp1,"%d\n",largest);
    }
    fclose(fp);
    fclose(fp1);
    return 0;
}