#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int getNumAccidents(string);
void findLowest(int,int,int,int,int);

int main()
{
    int accidents1, accidents2, accidents3, accidents4, accidents5;
    
    accidents1=getNumAccidents("north");
    accidents2=getNumAccidents("south");
    accidents3=getNumAccidents("east");
    accidents4=getNumAccidents("west");
    accidents5=getNumAccidents("central");
    
    findLowest(accidents1, accidents2, accidents3, accidents4, accidents5);
    
    return 0;
}

int getNumAccidents(string region)
{
    int accidents;
    cout << "Enter the number of accidents for region: " << region << endl;
    cin >> accidents;
    
    while (accidents<1)
    {
        cout << "Number of accidents must be at least 1. Try again.\n";
        cin >> accidents;
    }
    
    return accidents;
}

void findLowest(int acc1, int acc2, int acc3, int acc4, int acc5)
{
  if (acc1 > acc2 && acc1 > acc3 && acc1 > acc4 && acc1 > acc5)
  {
      cout << "North had the highest number of accidents (" << acc1 << ")\n";
  }
  if (acc2 > acc1 && acc2 > acc3 && acc2 > acc4 && acc2 > acc5)
  {
      cout << "South had the highest number of accidents (" << acc2 << ")\n";
  }
  if (acc3 > acc1 && acc3 > acc2 && acc3 > acc4 && acc3 > acc5)
  {
      cout << "East had the highest number of accidents (" << acc3 << ")\n";
  }
  if (acc4 > acc1 && acc4 > acc2 && acc4 > acc3 && acc3 > acc5)
  {
      cout << "West had the highest number of accidents (" << acc4 << ")\n";
  }
  if (acc5 > acc1 && acc5 > acc2 && acc5 > acc3 && acc5 > acc4)
  {
      cout << "Central had the highest number of accidents (" << acc5 << ")\n";
  }
    
}


