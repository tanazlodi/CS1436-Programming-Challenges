
#include <iostream>
using namespace std;

int main()
{
 double emp_num, grossPay, stateTax, fedTax, fica, netPay; 
 double totalGross=0, totalState=0, totalFed=0, totalFica=0, totalNet=0;
 
 cout << "Enter 0 to quit the program\n\n";
 cout << "Enter your employee number\n"; 
 cin >> emp_num;
 
 while (emp_num!=0)
 {
     emp_num++;
   do
   {
    while(emp_num<0)
    {
     cout << "Try again\n";
     cin >> emp_num;
    }
 
   cout << "Enter your gross pay\n"; 
   cin >> grossPay; 
   while(grossPay<0)
   {
     cout << "Try again\n";
     cin >> grossPay;
   }
 
   cout << "Enter the state tax\n"; 
   cin >> stateTax; 
   while(stateTax<0 || stateTax>grossPay)
   {
     cout << "Try again\n";
     cin >> stateTax;
   }
 
   cout << "Enter the federal tax\n"; 
   cin >> fedTax;
   while(fedTax<0 || fedTax>grossPay)
   {
     cout << "Try again\n";
     cin >> fedTax;
   }
 
   cout << "Enter the FICA\n"; 
   cin >> fica; 
   while(fica<0 || fica>grossPay)
   {
     cout << "Try again\n";
     cin >> fica;
   }
 
    
    totalGross+=grossPay; 
    totalState+=stateTax; 
    totalFed+=fedTax; 
    totalFica+=fica; 
    
    netPay= totalGross-(totalState+totalFed+totalFica); 
    
    if (grossPay<(stateTax+fedTax+fica))
    {
        cout << "Error\n";
    }
    
    cout << "Enter employee number\n"; 
    cin >> emp_num; 
    
  } while (grossPay<(stateTax+fedTax+fica));
  
 }
 
 cout << "Total gross pay: " << totalGross << endl; 
 cout << "Total state tax: " << totalState << endl;
 cout << "total federal tax: " << totalFed << endl; 
 cout << "Total FICA :" << totalFica << endl; 
 cout << "Total net pay: " << netPay << endl;
 
 return 0;
}
 
 
 