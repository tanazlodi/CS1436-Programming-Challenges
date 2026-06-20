#include <iostream> 
using namespace std; 

int main() 
{
   int num;
   cout << "Enter a series of numbers and 77 to quit the program.\n";
   int smallest = 9999, largest = 0;
   while (num!=77)
   {
    
    cin>>num;
   
    while (num<0 || num>9999)
    {
       cin>>num;
       cout << "Invalid input. Try again.\n"; 
       cin >> num; 
       
    }
    
    if (num<=smallest)
    {
        smallest = num;
    }
    
    if (num>=largest)
    {
        largest = num;
    }
    cin >> num;
   }
   

   
   cout << smallest << endl;
   cout << largest << endl;
   
return 0;
}