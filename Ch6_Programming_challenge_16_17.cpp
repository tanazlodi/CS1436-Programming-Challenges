#include <iostream>
using namespace std;

void calculateFinal(int, double, double, int,int,int);

int main()
{
    int startingSize, numYears, populationSize, moveIn, moveOut;
    double birthRate, deathRate;
    
    cout << "Enter the starting size.\n";
    cin >> startingSize;
    
    cout << "Enter the birth rate.\n";
    cin >> birthRate;
    
    cout << "Enter the death rate.\n";
    cin >> deathRate;
    
    cout << "Enter the number of years.\n";
    cin >> numYears;
    
    cout << "How many people move in each year?\n";
    cin >> moveIn;
    
    cout << "How many people move out each year?\n";
    cin >> moveOut;
    
    calculateFinal(startingSize, birthRate, deathRate, numYears, moveIn, moveOut);
    
    return 0;
}

void calculateFinal(int P, double B, double D, int yearsPassed, int I, int O)
{
    int N;
    cout << "year" << "\t" << "old population" << "\t" << "new population" <<endl; 
    for (int count=1; count<=yearsPassed; count++)
    {
       N = P+(B*P)-(D*P) + I - O;
       cout << count << "\t" << P << "\t\t\t"  << N << endl;
       P = N;
    }
}