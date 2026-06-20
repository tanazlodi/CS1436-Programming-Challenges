
#include <iostream>
#include <string> 
using namespace std;

int main()
{
   
   int students; 
   string name, front, end;
   cout << "How many students are in your class?\n"; 
   cin >> students; 
   
   while (students<1 || students>25)
   {
       cout << "Invalid input. Enter the number of students again.\n"; 
       cin>> students; 
   }
   
   cout << "Enter the name of the first student.\n";
   cin >> name; 
   
   front = end = name; 
   
   for (int studentCount = 1; studentCount< students; studentCount++)
   {
       cout << "Enter the name of the next student.\n"; 
       cin>> name;
   
   
   if (name>end)
   {
       end = name;
   }
   if (name<front)
   {
       front = name; 
   }
   }
   
   cout << "The student at the front is " << front << endl; 
   cout << "The student at the end is " << end<< endl;
   
   return 0;
}