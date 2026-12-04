//
// Created by Alexm on 11/17/2026.
//
#include <stdio.h>
#define SORT_BY_RADIUS 1
#define SORT_BY_CENTER 2

// structure representing a point on a plane
typedef struct
{
    double x;
    double y;
}COORDINATE;

// structure representing a circle on a plane
typedef struct
{
    COORDINATE center;
    double radius;
}CIRCLE;

void swapCircles(CIRCLE *pCircleA, CIRCLE *pCircleB);
int shouldCirleAPrecedeCircleB(CIRCLE A, CIRCLE B, int sortingMethod);
void sortCircles(CIRCLE *pCircles, int numCircles, int sortingMethod);
void printCircles(CIRCLE *pCircles, int numCircles);
void getCirclesFromUser(CIRCLE *pCircles, int numCircles);

int main()
{
    CIRCLE A[4];
    int sortingMethod;
    getCirclesFromUser(A, 4);
    printCircles(A, 4);
    printf("Do you want sort the circles by radius or by center?\n");
    printf("\t %d for by radius\n", SORT_BY_RADIUS);
    printf("\t %d for by center\n", SORT_BY_CENTER);
    scanf("%d", &sortingMethod);
    sortCircles(A, 4, sortingMethod);
    printCircles(A, 4);
    return 0;
}


void swapCircles(CIRCLE *pCircleA, CIRCLE *pCircleB)
{
    // TO DO
    CIRCLE c;
    c=*pCircleA;
    *pCircleA=*pCircleB;
    *pCircleB=c;

}

/*******

The function below specifies the rule of sorting via the input parameter "sortingMethod",
which  takes value SORT_BY_RADIUS or SORT_BY_CENTER

*******/
int shouldCirleAPrecedeCircleB(CIRCLE A, CIRCLE B, int sortingMethod)
{
    // TO DO
    int swap=-1;
    if (sortingMethod==SORT_BY_RADIUS)
    {
        if (A.radius>B.radius)
        {
            swap=1;
        }
        else
            swap=0;
    }
    else if (sortingMethod==SORT_BY_CENTER)
    {
        double distanceASquare=A.center.x*A.center.x+A.center.y*A.center.y;
        double distanceBSquare=B.center.x*B.center.x+B.center.y*B.center.y;
        if (distanceASquare>distanceBSquare)
            swap=1;
        else
            swap=0;

    }
    return swap;

}


void sortCircles(CIRCLE *pCircles, int numCircles, int sortingMethod)
{
    //TO DO
    int i,j;
    for (i=0;i<numCircles-1;i++)
    {
        for (j=0;j<numCircles-1;j++)
        {
            int swap=shouldCirleAPrecedeCircleB(pCircles[j],pCircles[j+1],sortingMethod);
            if (swap==1)
                swapCircles(&pCircles[j],&pCircles[j+1]);

        }
    }
}

void printCircles(CIRCLE *pCircles, int numCircles)
{
    // TO DO
    for (int i=-0;i<numCircles;i++)
    {
        printf("%f\t%f\t%f\n",pCircles[i].center.x,pCircles[i].center.y,pCircles[i].radius);
    }
}

void getCirclesFromUser(CIRCLE *pCircles, int numCircles)
{
    // TO DO
    int count=0;
    do
    {
        printf("Enter the coordinates of your circle and its radius\n");
        scanf("%lf%lf%lf", &pCircles[count].center.x, &pCircles[count].center.y, &pCircles[count].radius);
        count++;
    }
    while (count<numCircles);

}
