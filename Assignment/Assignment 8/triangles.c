//
// Created by Alexm on 11/18/2026.
//
#include <stdio.h>
typedef struct
{
    double V1x,V1y;
    double V2x,V2y;
    double V3x,V3y;
}TRIANGLE;
void printTriangle(TRIANGLE *triangleArray,int num);
double getPerimeter(TRIANGLE triangleArray);
int getIndexOfLargestTriangleInArray(TRIANGLE *pTriangle,int number);
TRIANGLE getTriangleFromUser(void);
double sideLength(double x1,double y1, double x2,double y2);
double mySqrt(double x);


int main(void)
{
    int number;
    double perimeter=0;
    printf("Enter the number of triangles you want\n");
    printf("If you want 5 triangles, enter 5\n");
    scanf("%d",&number);
    TRIANGLE triangleArray[number];
    for (int i = 0; i < number; i++)
    {
        printf("For triangle %d\n", i + 1);
        triangleArray[i] = getTriangleFromUser();
    }

    TRIANGLE *pTriangle = &triangleArray[0];
    printTriangle(triangleArray,number);
    int largestIndex=getIndexOfLargestTriangleInArray(pTriangle,number);
    perimeter=getPerimeter(triangleArray[largestIndex]);
    printf("The index of the largest triangle is %d\n",largestIndex);
    printf("Vertex 1 is at %lf\t%lf\n",pTriangle[largestIndex].V1x,pTriangle[largestIndex].V1y);
    printf("Vertex 2 is at %lf\t%lf\n",pTriangle[largestIndex].V2x,pTriangle[largestIndex].V2y);
    printf("Vertex 3 is at %lf\t%lf\n",pTriangle[largestIndex].V3x,pTriangle[largestIndex].V3y);
    printf("The perimeter is %lf\n",perimeter);
    return 0;
}

TRIANGLE getTriangleFromUser(void)
{
    TRIANGLE triangle;

    printf("Enter the vertices (x and y coordinates):\n");

    scanf("%lf %lf", &triangle.V1x, &triangle.V1y);
    scanf("%lf %lf", &triangle.V2x, &triangle.V2y);
    scanf("%lf %lf", &triangle.V3x, &triangle.V3y);

    return triangle;
}

void printTriangle(TRIANGLE *triangleArray, int number)
{
    for (int i=0;i<number;i++)
    {
        printf("The vertices of triangle %d are:\n",i+1);
        printf("%lf\t%lf\n",triangleArray[i].V1x,triangleArray[i].V1y);
        printf("%lf\t%lf\n",triangleArray[i].V2x,triangleArray[i].V2y);
        printf("%lf\t%lf\n",triangleArray[i].V3x,triangleArray[i].V3y);
    }

}
double mySqrt(double x)
{
    if (x <= 0)
        return 0;

    double guess = x;
    for (int i = 0; i < 100; i++)
    {
        guess = 0.5 * (guess + x / guess);
    }
    return guess;
}

double sideLength(double x1,double y1,double x2, double y2)
{
    double sideLength=0,dx,dy;
    dx=x2-x1;
    dy=y2-y1;
    sideLength=mySqrt(dx*dx+dy*dy);
    return sideLength;

}
double getPerimeter(TRIANGLE triangle)
{
    double side1,side2,side3;
    side1=sideLength(triangle.V1x, triangle.V1y, triangle.V2x, triangle.V2y);
    side2=sideLength(triangle.V1x,triangle.V1y, triangle.V3x, triangle.V3y);
    side3=sideLength(triangle.V2x, triangle.V2y, triangle.V3x, triangle.V3y);

    double perimeter=0;
    perimeter=side1+side2+side3;
    return perimeter;
}

int getIndexOfLargestTriangleInArray(TRIANGLE *pTriangle,int number)
{
    int largestIndex=0;
    double largestTriangle=getPerimeter(pTriangle[0]);
    for (int i=1;i<number;i++)
    {
        double currentPerimeter=getPerimeter(pTriangle[i]);
        if (largestTriangle<currentPerimeter)
        {
            largestTriangle=currentPerimeter;
            largestIndex=i;
        }
    }
    return largestIndex;
}
