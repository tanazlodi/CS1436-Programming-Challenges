#include <iostream> 
#include <cstdlib>
#include <ctime>
#include <cmath>
using namespace std; 

int main() 
{
    int choice;
    do
    {
    unsigned seed = time(0);
    srand (seed); 
    
    const int MIN = 1, MAX = 10; 
    
    double num1, num2; 
    num1= rand()%(MAX-MIN+1)+MIN; 
    num2=  rand()%(MAX-MIN+1)+MIN; 
    
    
    
    cout << "Please select one of the following choices.\n"; 
    cout << "1. Addition\n"; 
    cout << "2. Subtraction\n"; 
    cout << "3. Multiplication\n"; 
    cout << "4. Division\n"; 
    cout << "5. Quit\n";
    cin >> choice; 
    
    switch (choice)
    {
        case 1:
        double additionAnswer; 
        cout << num1 << " + " << num2 << " = ";
        cin>> additionAnswer; 
        
        if (additionAnswer==(num1+num2))
        {
            cout << "Congrats. That's correct!\n";
        }
        else 
        {
            cout << "Wrong. The correct answer is " << (num1+num2) << endl;
        }
        
        
        break; 
        
        case 2: 
        double subtractionAnswer; 
        cout << num1 << " - " << num2 << " = ";
        cin>> subtractionAnswer; 
        
        if (subtractionAnswer==(num1-num2))
        {
            cout << "Congrats. That's correct!\n";
        }
        else 
        {
            cout << "Wrong. The correct answer is " << (num1-num2) << endl;
        }
        
        break;
        
        case 3: 
        double multiplicationAnswer; 
        cout << num1 << " x " << num2 << " = ";
        cin>> multiplicationAnswer; 
        
        if (multiplicationAnswer==(num1*num2))
        {
            cout << "Congrats. That's correct!\n";
        }
        else 
        {
            cout << "Wrong. The correct answer is " << (num1*num2) << endl;
        }
        
        break;
        
        case 4: 
        double divisionAnswer; 
        cout << num1 << " / " << num2 << " = ";
        cin>> divisionAnswer; 
        
        if (divisionAnswer==(num1/num2))
        {
            cout << "Congrats. That's correct!\n";
        }
        else 
        {
            cout << "Wrong. The correct answer is " << (num1/num2) << endl;
        }
        
        break;
        
        case 5: cout << "The program has quit.\n";
        
        break; 
        
        default: "Error. Please choose from 1-5.\n";

    }
    }
    while (choice!=5);
    
 
    return 0;
}