#include <iostream> 
#include <cstdlib> 
#include <ctime>
using namespace std; 

int main() 
{
   unsigned seed = time(0); 
   srand (seed); 
   
   const int MIN = 1, MAX = 10;
   int num, guess, guessTotal, tries=0; 
   num = rand()%(MAX-MIN+1)+MIN; 
   
   cout << "Guess what the random number between 1 and 10 is.\n"; 
   
   while (guess!=num)
   {
    cin >> guess; 
   
    while (guess<1 || guess>10)
    {
       cout << "Error. Guess a number between 1 and 10.\n"; 
       cin>> guess; 
    }
   
    if (guess>num)
    {
       cout << "Too high try again.\n";
    }
    
    if (guess<num)
    {
        cout << "Too low. Try again\n";
    }
    tries++;
   }
   
   cout << "You're correct!\n";
   cout << "You had " << tries << " tries.\n";
    
   
   
   
return 0;
}