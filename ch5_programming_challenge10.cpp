#include <iostream> 
using namespace std; 

int main() 
{
   
  double years, months=12,rainfall, totalMonths, totalRainfall, averageRainfall;
    
    cout << "How many years?\n"; 
    cin >> years; 
    
    while (years<1)
    {
        cout << "Inavlid input. Enter the number of years again.\n"; 
        cin>> years;
    }
    
    for (double yearCounter = 1; yearCounter<=years; yearCounter++)
    {
        cout << "Stats for year " << yearCounter << ":\n";
        
        for (double monthCounter = 1; monthCounter<=months; monthCounter++)
        {
            cout <<"How many inches of rainfall on month "<<monthCounter << ":";
            cin >> rainfall;
            totalRainfall+=rainfall; 
        }
        
        totalMonths+=months; 
        averageRainfall=totalRainfall/totalMonths;
    }
    
    cout << "The total number of months is " << totalMonths << ".\n";
    cout << "The total inches of rainfall is " << totalRainfall << ".\n";
    cout << "The average inches of rainfall per month is " << averageRainfall << ".\n";
    
 
    return 0;
}