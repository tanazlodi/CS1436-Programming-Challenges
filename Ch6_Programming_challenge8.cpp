#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

void coinToss(int);

int main()
{
    int times;
    cout << "How many times should the coin be tossed?\n";
    cin >> times;
    
    
    coinToss(times);
    
    return 0;
}

void coinToss(int tosses)
{
    unsigned seed = time(0);
    srand (seed);
    const int MIN=1, MAX=2;
    int randNum;
    string side;
    
    for (int count=1; count<=tosses; count++)
    {
        randNum=rand()%(MAX-MIN+1);
        
        if (randNum==1)
        {
            side = "Heads";
        }
        else 
        {
            side = "Tails";
        }
        
        cout << "The coin has been tossed for the " << count << "st time: ";
        cout << side << endl;
    }
}


