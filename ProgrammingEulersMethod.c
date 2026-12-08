/*#include <stdio.h>
#include <math.h>

double fX(double x,double t);
{
    return x+exp(-t/2)*cos(5*t);
}
double fY(double y, double t);
{
    return 1/2*y+exp(-t/2)*sin(5*t);
}


void EulerX();
{

}
void EulerY();

void printX();
{
    printf("%f",eulerX())
}
void printY();
{
    printf("%f",eulerY())
}

int main(void)
{
    double x[300];
    x[0]=0;
    double y[300];
    y[0]=0;
    double *pArrayX=x;
    double *pArrayY=y;
    for (int i=0;i<300;i++)
    {
        printX(pArrayX,i,interval);
        printY(pArrayY,i,interval);
    }
}*/

#include <stdio.h>
#include <math.h>
double fX(double x,double t)
{
    double fX=x+exp(-t/2)*cos(5*t);
    return fX;
}
double fY(double y,double t)
{
    double fY=1.0/2.0*y+exp(-t/2)*sin(5*t);
    return fY;
}
double eulerX(double x,int i)
{
    double t=(i-1)*0.01;
    double interval=0.01;
    x=x+fX(x,t)*interval;
    return x;
}
double eulerY(double y,int i)
{
    double t=(i-1)*0.01;
    double interval=0.01;
    y=y+fY(y,t)*interval;
    return y;
}

int main(void)
{
    double x[300];
    x[0]=0;
    double y[300];
    y[0]=0;
    for (int i=1;i<300;i++)
    {
        x[i]=eulerX(x[i-1],i);
        y[i]=eulerY(y[i-1],i);
    }
    printf("x\ty\n");
    for (int i=0;i<300;i++)
    {
        printf("%f\t%f\n",x[i],y[i]);
    }
    FILE *fp;
    fp=fopen("projmotion.txt","w");
    if (fp==NULL)
    {
        printf("File could not be found");
    }
    fprintf(fp,"x\ty\n");
    for (int i=0;i<300;i++)
    {
        fprintf(fp,"%f\t%f\n",x[i],y[i]);
    }
    fclose(fp);
    return 0;
}
