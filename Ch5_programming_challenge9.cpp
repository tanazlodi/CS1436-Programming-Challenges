#include <iostream> 
using namespace std; 

int main() 
{
   
    double floors,rooms,occupied,unoccupied;
    double totalRooms, totalOccupied, totalUnoccupied;
    double percent; 
    
    cout << "How many floors does the hotel have?\n"; 
    cin >> floors; 
    
    while (floors<1)
    {
        cout << "Inavlid input. Enter the number of floors again.\n"; 
        cin>> floors; 
    }
    for (int floorCounter=1; floorCounter<=floors; floorCounter++)
    {
        cout << "How many room does floor " << floorCounter << " have?\n"; 
        cin>> rooms;
        
        while (rooms<10)
        {
         cout << "Inavlid input. Enter the number of rooms again.\n"; 
         cin>> rooms;
        }
        
        cout << "How many of those rooms are occupied?\n"; 
        cin>> occupied; 
        
        totalRooms+=rooms; 
        totalOccupied+=occupied; 
        totalUnoccupied=totalRooms-totalOccupied; 
        percent = (totalOccupied/totalRooms)*100;
    }
    
    cout << "The total number of rooms in the hotel is " << totalRooms << ".\n";
    cout << "The total number of occupied rooms in the hotel is "; 
    cout << totalOccupied << ".\n";
    cout << "The total number of unoccupied rooms in the hotel is "; 
    cout << totalUnoccupied << ".\n";
    cout << "The total percent of occupied rooms in the hotel is "; 
    cout << percent << ".\n";
    
 
    return 0;
}