#include <stdio.h>
#include <math.h>
double fx(double x, double t)
{
    double f=x+exp(-t/2)*cos(5*t);
    return f;
}
double fy(double y, double t)
{
    double g=1/2*y+exp(-t/2)*sin(5*t);
    return g;
}

void eulersX(double *pXi)
{
    double x=0;
    double t=0;
    double interval=0.01;
    double numOfIntervals=300;
    for (int i=0;i<numOfIntervals;i++)
    {
        x=x+fx(x,t)*interval;
        *(pXi+i)=x;
    }

}

void eulersY(double *pYi)
{
    double y=0;
    double t=0;
    double interval=0.01;
    double numOfIntervals=300;
    for (int i=0;i<numOfIntervals;i++)
    {
        y=y+fy(y,t)*interval;
        *(pYi+i)=y;
    }

}

int main(void)
{
    double X[300];
    double Y[300];
    double *pX=X;
    double *pY=Y;
    eulersX(pX);
    eulersY(pY);
    printf("x\ty\n");
    for (int i=0;i<300;i++)
    {
        printf("%2.f\t",X[i]);
        printf("%2,f\n",Y[i]);

    }

}
