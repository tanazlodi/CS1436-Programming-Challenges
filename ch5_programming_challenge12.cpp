#include <iostream> 
using namespace std; 

int main() 
{
   
  double f, c; 
 
   cout << "celsius" << "\t" << "\t" << "farenheit" << endl; 
   cout << "-------------------------" << endl;
  
  for (c=0; c<=20; c++)
  {
  
   f=(9/5)*c +32; 
   
   cout << c << "\t" << "\t" << f << endl;
    
  }
    return 0;
}