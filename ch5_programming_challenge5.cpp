#include <iostream> 
using namespace std; 

int main() 
{
      
 double fee= 2500; 
 
 for (double years=1; years<=6; years++)
 {
     
     fee += fee*0.04 ;
     cout << "The membership fee in year " << years << " is $" << fee << ".\n";
     
 }

    return 0;
}