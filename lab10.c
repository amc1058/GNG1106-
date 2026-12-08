#include <stdio.h>

#define Generate_Disease_Data 1
#define Impact_of_disease 2
#define Obtain_information 3
#define Exit_Program 0

#define POPULATION 1000000.0
#define INITIAL_INFECTED 200.0
#define HOSPITAL_BEDS 2500.0
#define STABLE_THRESHOLD 0.1
#define BETA_TOLERANCE 0.001
#define MAX_DAYS 100000

double absoluteValue(double value)
{
    if (value < 0)
    {
        return -value;
    }
    return value;
}

void nextDay(double beta, double gamma, double *S, double *I, double *R)
{
    double newInfections = beta * (*I) * (*S) / POPULATION;
    double newRecoveries = gamma * (*I);

    *S = *S - newInfections;
    *I = *I + newInfections - newRecoveries;
    *R = *R + newRecoveries;
}

int hasStabilized(double oldS, double oldI, double oldR, double S, double I, double R)
{
    return absoluteValue(S - oldS) < STABLE_THRESHOLD &&
           absoluteValue(I - oldI) < STABLE_THRESHOLD &&
           absoluteValue(R - oldR) < STABLE_THRESHOLD;
}

double findPeakInfected(double beta, double gamma)
{
    double S = POPULATION - INITIAL_INFECTED;
    double I = INITIAL_INFECTED;
    double R = 0;
    double peak = I;
    double oldS, oldI, oldR;
    int day = 0;
    int stable = 0;

    while (!stable && day < MAX_DAYS)
    {
        oldS = S;
        oldI = I;
        oldR = R;
        nextDay(beta, gamma, &S, &I, &R);
        if (I > peak)
        {
            peak = I;
        }
        stable = hasStabilized(oldS, oldI, oldR, S, I, R);
        day++;
    }
    return peak;
}

int hospitalsCanHandle(double beta, double gamma, double theta)
{
    return findPeakInfected(beta, gamma) * theta <= HOSPITAL_BEDS;
}

void mode1(void)
{
    double beta;
    double gamma;
    char fileName[256];
    FILE *outputFile;
    double S = POPULATION - INITIAL_INFECTED;
    double I = INITIAL_INFECTED;
    double R = 0;
    double oldS, oldI, oldR;
    int day = 0;
    int stable = 0;

    printf("Enter beta\n");
    scanf("%lf", &beta);
    printf("Enter gamma\n");
    scanf("%lf", &gamma);
    printf("Enter your file name:");
    scanf("%255s", fileName);
    printf("Your file name is %s\n", fileName);

    outputFile = fopen(fileName, "w");
    if (outputFile == NULL)
    {
        printf("Could not open file\n");
        return;
    }

    fprintf(outputFile, "Day,S,I,R\n");
    fprintf(outputFile, "%d,%.2f,%.2f,%.2f\n", day, S, I, R);

    while (!stable && day < MAX_DAYS)
    {
        oldS = S;
        oldI = I;
        oldR = R;
        nextDay(beta, gamma, &S, &I, &R);
        day++;
        fprintf(outputFile, "%d,%.2f,%.2f,%.2f\n", day, S, I, R);
        stable = hasStabilized(oldS, oldI, oldR, S, I, R);
    }

    fclose(outputFile);
    printf("Data for %d days saved to %s\n", day, fileName);
}

void mode2(void)
{
    double beta;
    double gamma;
    double theta;
    double peakHospitalized;

    printf("Enter beta, gamma and theta\n");
    scanf("%lf%lf%lf", &beta, &gamma, &theta);

    peakHospitalized = findPeakInfected(beta, gamma) * theta;
    printf("Peak number of people needing hospitalization: %.0f\n", peakHospitalized);
    printf("Total number of hospital beds: %.0f\n", HOSPITAL_BEDS);

    if (peakHospitalized > HOSPITAL_BEDS)
    {
        printf("The spread of the disease WILL exceed the capacity of the hospitals\n");
    }
    else
    {
        printf("The spread of the disease will NOT exceed the capacity of the hospitals\n");
    }
}

void mode3(void)
{
    double gamma;
    double theta;
    double low = 0;
    double high = 1;
    double middle;

    printf("Enter gamma and theta\n");
    scanf("%lf%lf", &gamma, &theta);

    while (hospitalsCanHandle(high, gamma, theta) && high < 1000)
    {
        low = high;
        high = high * 2;
    }

    while (high - low > BETA_TOLERANCE)
    {
        middle = (low + high) / 2;
        if (hospitalsCanHandle(middle, gamma, theta))
        {
            low = middle;
        }
        else
        {
            high = middle;
        }
    }

    printf("The largest beta that keeps hospitals within capacity is approximately %.4f\n", low);
}

int modeSelection(void)
{
    int modeSelected;
    do
    {
        printf("What mode would you like to enter?\n");
        printf("Enter 1 to generate disease data\nEnter 2 for the impact of disease on hospitals\nEnter 3 to obtain information for social distancing plans\n");
        printf("Enter 0 to exit the program\n");
        scanf("%d", &modeSelected);
        if (modeSelected < 0 || modeSelected > 3)
        {
            printf("Invalid choice\n");
        }
    }
    while (modeSelected < 0 || modeSelected > 3);

    return modeSelected;
}

int main(void)
{
    int modeSelected;
    do
    {
        modeSelected = modeSelection();
        switch (modeSelected)
        {
            case Generate_Disease_Data:
                mode1();
                break;
            case Impact_of_disease:
                mode2();
                break;
            case Obtain_information:
                mode3();
                break;
        }
    }
    while (modeSelected != Exit_Program);
    printf("Exiting program\n");

    return 0;
}
