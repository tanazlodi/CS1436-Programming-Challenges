#include <iostream> 
using namespace std; 

int main() 
{
    int num =0;
    
    for (; num<=127; num++)
    {
        cout << num << ":" << static_cast<char>(num) << " "; 
        
        
    }
    
    if ((num)%16==0)
        {
            cout << endl;
        }
    
    return 0;
}