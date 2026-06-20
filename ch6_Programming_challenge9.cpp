#include <iostream>
#include <cmath>
#include <string>
#include <iomanip>
using namespace std;

double presentValue(double, double, double);

int main()
{
    cout << "Enter -1 if you wish to quit the program.\n";
    
    double rate, years, futureValue=1000, presentAmount;
    
    do
    {
        cout << "Enter the rate.\n";
        cin >> rate;
    
        cout << "Enter the number of years.\n";
        cin >> years;
        
        if (rate!=-1 || years!=-1)
        {
            presentAmount=presentValue(rate, years, futureValue);
            cout << "The present value is $" << presentAmount << endl;
            cout << "The program will repeat.\n";
        }
        else 
        {
            cout << "The program has quit.\n";
        }
        
    } while (rate!=-1 || years!=-1);

 
}

double presentValue(double r, double n, double f)
{
    double present_value;
    present_value= f/pow((1+r),n);
    
    return present_value;
}


