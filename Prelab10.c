#include <stdio.h>
typedef struct
{
int width;
int length;
}RECTANGLE;

int compareRectangle(RECTANGLE *rectangles, int num);


int main(void)
{
    int num=0;
    printf("How many rectangles would you like in the array?\n");
    scanf("%d",&num);
    RECTANGLE rectangles[num];
    RECTANGLE *pRectangles=rectangles;
    for (int i=0;i<num;i++)
    {
        printf("Enter the dimensions of each rectangle you would like(width by length)\n");
        scanf("%d%d",&rectangles[i].width,&rectangles[i].length);
    }
    printf("%d",compareRectangle(pRectangle,num));
    return 0;
}


int compareRectangle(RECTANGLE *rectangle, int num)
{
    int check=0;
    for (int i=1; i<num,i++)
    {
        area1=rectangle[i].length*rectangle[i].width;
        area2=rectangle[i-1].length*rectangle[i-1].width;
        if ((area1-area2)*(area1-area2)<100||(area1-area2)*(area1-area2)=100)
        {
            check=1;
            return check;
        }

    }
    return check;

}
