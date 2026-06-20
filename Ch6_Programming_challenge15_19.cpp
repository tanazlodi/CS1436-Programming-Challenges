#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

double getCharges(double,double,double,double);
double getCharges(double,double);

int main()
{
    double days, rate, medication, service, inCharges, outCharges;
    int choice;
    ofstream outputFile;
    outputFile.open("meds.txt");
    cout << "Enter 1 if you were admitted inpatient or 2 if you were outpatient.\n";
    cin>>choice;
    
    if (choice==1)
    {
        cout << "Enter the number of days.\n";
        cin >> days;
        while (days<0)
        {
            cout << "Try again.\n";
            cin >> days;
        }
        
        cout << "Enter the rate.\n";
        cin >> rate;
        while (rate<0)
        {
            cout << "Try again.\n";
            cin >> rate;
        }
        
        cout << "Enter the medication services.\n";
        cin >> medication;
        while (medication<0)
        {
            cout << "Try again.\n";
            cin >> medication;
        }
        
        cout << "Enter the service charges.\n";
        cin >> service;
        while (service<0)
        {
            cout << "Try again.\n";
            cin >> service;
        }
        
        inCharges=getCharges(days, rate, medication, service);
        outputFile << "days: " << days << endl;
        outputFile << "rate: $" << rate << endl;
        outputFile << "medication charges: $" << medication << endl;
        outputFile << "service charges: $" << service << endl;
        outputFile << "The total inpatient charges are $" << inCharges <<endl;
    }
    
    if (choice == 2)
    {
        cout << "Enter the medication services.\n";
        cin >> medication;
        while (medication<0)
        {
            cout << "Try again.\n";
            cin >> medication;
        }
        
        cout << "Enter the service charges.\n";
        cin >> service;
        while (service<0)
        {
            cout << "Try again.\n";
            cin >> service;
        }
        
        outCharges=getCharges(medication, service);
        
        outputFile << "medication charges: $" << medication << endl;
        outputFile << "service charges: $" << service << endl;
        outputFile << "The total outpatient charges are $" << outCharges <<endl;
    }
    return 0;
}

double getCharges(double hospitalDays, double hospitalRate ,double meds , double serviceCharges)
{
    return ((hospitalDays*hospitalRate)+meds+serviceCharges);
}
double getCharges(double meds, double serviceCharges)
{
    return (meds + serviceCharges);
}

