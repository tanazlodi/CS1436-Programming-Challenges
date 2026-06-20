#include <iostream>
using namespace std;

const int SIZE=12;
double getTotal(double[SIZE]);
double getAverage(double[SIZE]);
double getHighest(double[SIZE]);
double getLowest(double[SIZE]);

int main()
{
    const int SIZE=12;
    double rainfall[SIZE];
    double rainTotal, rainAverage, rainHighest, rainLowest;
    
    for (int index=0; index<SIZE; index++)
    {
        cout << "Enter the rainfall on month " << index+1 << endl;
        cin >> rainfall[index];
    }
    
    rainTotal=getTotal(rainfall);
    cout << "The total inches of rainfall is " << rainTotal << endl;
    
    rainAverage=getAverage(rainfall);
    cout << "The average inches of rainfall is " << rainAverage << endl;
    
    rainHighest=getHighest(rainfall);
    cout << "The highest inches of rainfall is " << rainHighest << endl;
    
    rainLowest=getLowest(rainfall);
    cout << "The lowest inches of rainfall is " << rainLowest << endl;
    
    return 0;
}

double getTotal(double rain[SIZE])
{
    double total=0;
    for (int index=0; index<SIZE; index++)
    {
        total+=rain[index];
    }
    
    return total;
}

double getAverage(double rain[SIZE])
{
    double total=0, average;
    for (int index=0; index<SIZE; index++)
    {
        total+=rain[index];
    }
    average=total/SIZE;
    
    return average;
}

double getHighest(double rain[SIZE])
{
    double highest=rain[0];
    
    for (int index=0; index<SIZE; index++)
    {
        if(rain[index]>highest)
        highest=rain[index];
    }
    
    return highest;
}

double getLowest(double rain[SIZE])
{
    double lowest = rain[0];
    
    for (int index=0; index<SIZE; index++)
    {
        if(rain[index]<lowest)
        lowest = rain[index];
    }
    
    return lowest;
}