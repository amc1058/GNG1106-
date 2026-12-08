//
// Created by Alexm on 12/2/2026.
//
#include <math.h>
#include <stdio.h>
#define pi 3.14159
double function(double x)
{
    double y=1/(sqrt(2*pi))*exp(-(x-1)*(x-1)/2);
    return y;

}
double integrateF(void)
{
    double lBound=0, rBound=2, term=0,sum=0,interval;
    int numOfIntervals=10000;
    interval=(rBound-lBound)/numOfIntervals;
    for (int i=0; i<numOfIntervals;i++)
    {
        term=(function(lBound+i*interval)+function(lBound+(i+1)*interval))/2*interval;
        sum+=term;
    }
    return sum;
}
int main(void)
{
    printf("%f",integrateF());
    return 0;
}
