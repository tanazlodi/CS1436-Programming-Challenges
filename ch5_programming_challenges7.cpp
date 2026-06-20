#include <iostream> 
#include <cmath>
using namespace std; 

int main() 
{
      
 double days, salary, total;
 cout << "How many days did you work?.\n"; 
 cin>> days; 
 
 while (days<0)
 {
     cout << "The number of days must be at least 1. Enter the number of ";
     cout << "days again.\n"; 
     cin>> days; 
 }
 
 for (double dayCount=1,salaryCount=0;dayCount<=days && salaryCount<=(days-1);dayCount++, salaryCount++)
 {
     salary = (pow(2,dayCount)-pow(2, salaryCount))*0.01;
     cout << "Your salary for day " << dayCount << " is $" << salary << ".\n";
     total += salary;
 }
 
 cout << "Your total salary is $" << total << ".\n"; 
 
 return 0; 
}