#include <stdio.h>
#include <math.h>

double polynomial(double x)
{
    return -2+x-0.5*pow(x,2)+0.02*pow(x,3)
           +4*pow(x,4)+0.1*pow(x,5);
}

double bisection(double a, double b, double (*f)(double))
{
    double mid;
    double tolerance=0.00000001;

    if (a>=b)
        return NAN;

    if (f(a)==0) return a;
    if (f(b)==0) return b;

    if ((f(a)<0)==(f(b)<0))
        return NAN;

    while (b-a>tolerance)
    {
        mid=a+(b-a)/2.0;

        if (f(mid)==0 || mid==a || mid==b)
            return mid;

        if ((f(a)<0)!=(f(mid)<0))
            b=mid;
        else
            a=mid;
    }

    return a+(b-a)/2.0;
}

int main(void)
{
    double root=bisection(0,1,polynomial);

    if (isnan(root))
        printf("Invalid interval or no sign change.\n");
    else
        printf("Root = %.8f\n",root);

    return 0;
}

