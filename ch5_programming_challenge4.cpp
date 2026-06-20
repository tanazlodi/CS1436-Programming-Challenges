#include <iostream> 
using namespace std; 

int main() 
{
      
 double calories; 
 
 for (int minutes =5; minutes<=30; minutes+=5)
 {
     calories = minutes*3.6; 
     cout << "The number of calories burned in " << minutes << " minutes is "; 
     cout << calories << ".\n";
 }

    return 0;
}