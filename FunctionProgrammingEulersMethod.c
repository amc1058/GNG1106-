double f(double y, double t);

void euler(double y0, double delta, int numOfTimePoints, double *pYs)
{
    double t=0;
    double y=y0;
    for (int i=0;i<numOfTimePoints;i++)
    {
       y=y+f(y,t)*delta;
       t=t+delta;
       *(pYs+i)=y;
    }

