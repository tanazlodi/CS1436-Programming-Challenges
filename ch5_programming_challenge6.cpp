#include <iostream> 
using namespace std; 

int main() 
{
      
 double distance, speed, hours, hourCounter;
 hourCounter = 1; 
 
 cout << "What is the speed of the vehicle?\n"; 
 cin>> speed; 
 
 cout << "How many hours has the vehicle traveled?\n"; 
 cin>> hours; 
 
 cout << "Hour" << "\t" << "\t" << "Distance traveled" << endl; 
 cout << "--------------------------------------------\n";
 
 while (hourCounter<=hours)
 {
     distance = speed*hourCounter; 
     cout << hourCounter << "\t" << "\t" << distance << endl;
     
     hourCounter++;
 }
 
 return 0; 
}