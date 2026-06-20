#include <iostream>
#include <fstream>
using namespace std;

bool isPrime (int);
void primeFile(int);

int main()
{
    int num;
    cout << "Enter an integer.\n";
    cin >> num;
    
    bool boolValue;
    boolValue=isPrime(num);
    cout << boolValue << endl;
    if (boolValue==1)
    {
        cout << "The number is a prime number.\n";
    }
    else 
    {
        cout << "The number is not a prime number.\n";
    }
    
    primeFile (num);
    return 0;
}

bool isPrime (int val)
{
    for (int i=2; i<val; i++)
     {
        if (val%i==0)
        {
            return false;
        }
     }
     if (val==1)
     return false;
     
     
    return true;
}

void primeFile (int val)
{
    ofstream outputFile;
    outputFile.open("tanaz.txt");
    for (int i=2; i<val; i++)
    {
        if (!(val%i==0))
        outputFile << val << endl;
    }
    
    outputFile.close();
}