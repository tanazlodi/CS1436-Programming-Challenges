#include <iostream> 
using namespace std; 

int main() 
{
      
 double oceanLevel;
 for (double years=1; years<=25; years++)
 {
     oceanLevel= years*1.5; 
     cout << "The ocean level in year " << years << " is " << oceanLevel; 
     cout << " millimeters." << endl;
 }

    return 0;
}