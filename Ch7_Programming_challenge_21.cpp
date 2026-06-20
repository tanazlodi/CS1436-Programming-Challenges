#include <iostream>
#include <string>
using namespace std;

int main()
{
    const int NAMES=5, GRADES=5, SCORES=4;
    double total1=0, total2=0, total3=0, total4=0, total5=0;
    double lowest1, lowest2, lowest3, lowest4, lowest5;
    double avg1, avg2, avg3, avg4, avg5;
    string names[NAMES];
    char grades[GRADES];
    int student1[SCORES];
    int student2[SCORES];
    int student3[SCORES];
    int student4[SCORES];
    int student5[SCORES];
    
    for (int index=0; index<NAMES; index++)
    {
        cout << "Enter the name of student " << index+1 << endl;
        cin >> names[index];
        
         if (index==0)
         { 
            for (int count=0; count<SCORES; count++)
            {
                cout << "Enter test score " << count+1 << endl;
                cin >> student1[count];
                while (student1[count]<0 || student1[count]>100)
                {
                    cout << "Try again\n";
                    cin >> student1[count];
                }
                
                lowest1 = student1[0];
                if (student1[count]<lowest1)
                lowest1=student1[count];
                
                total1+=student1[count];
            }
            avg1=(total1-lowest1)/3;
            if (avg1>=90)
             grades[index]='A';
            else if (avg1>=80)
             grades[index]='B';
            else if (avg1>=70)
             grades[index]='C';
            else if (avg1>=60)
                grades[index]='D';
            else
                grades[index]='F';
        }
    
         if (index==1)
         {
            for (int count=0; count<SCORES; count++)
            {
                cout << "Enter test score " << count+1 << endl;
                cin >> student2[count];
                while (student2[count]<0 || student2[count]>100)
                {
                    cout << "Try again\n";
                    cin >> student2[count];
                }
                
                lowest2 = student1[0];
                if (student2[count]<lowest2)
                lowest2=student2[count];
                
                total2+=student2[count];
            }
            avg2=(total2-lowest2)/3;
            if (avg2>=90)
            grades[index]='A';
            else if (avg2>=80)
            grades[index]='B';
            else if (avg2>=70)
            grades[index]='C';
            else if (avg2>=60)
            grades[index]='D';
            else 
            grades[index]='F';
         }
        
        
         if (index==2)
         {
            for (int count=0; count<SCORES; count++)
            {
                cout << "Enter test score " << count+1 << endl;
                cin >> student3[count];
                while (student3[count]<0 || student3[count]>100)
                {
                    cout << "Try again\n";
                    cin >> student3[count];
                }
                
                lowest3 = student3[0];
                if (student3[count]<lowest3)
                lowest3=student3[count];
                
                total3+=student3[count];
            }
            avg3=(total3-lowest3)/3;
            if (avg3>=90)
            {
            grades[index]='A';
            }
            else if (avg3>=80)
            {
            grades[index]='B';
            }
            else if (avg3>=70)
            {
            grades[index]='C';
            }
            else if (avg3>=60)
            {
            grades[index]='D';
            }
            else  
            {
            grades[index]='F';
            }
         }
        
         if (index==3)
         {
            for (int count=0; count<SCORES; count++)
            {
                cout << "Enter test score " << count+1 << endl;
                cin >> student4[count];
                while (student4[count]<0 || student4[count]>100)
                {
                    cout << "Try again\n";
                    cin >> student4[count];
                }
                
                lowest4 = student4[0];
                if (student4[count]<lowest4)
                lowest4=student4[count];
                
                total4+=student4[count];
            }
            avg4=(total4-lowest4)/3;
            if (avg4>=90)
            {
            grades[index]='A';
            }
            else if (avg4>=80)
            {
            grades[index]='B';
            }
            else if (avg4>=70)
            {
            grades[index]='C';
            }
            else if (avg4>=60)
            {
            grades[index]='D';
            }
            else 
            {
            grades[index]='F';
            }
         }

         if (index==4)
         {
            for (int count=0; count<SCORES; count++)
            {
                cout << "Enter test score " << count+1 << endl;
                cin >> student5[count];
                while (student5[count]<0 || student5[count]>100)
                {
                    cout << "Try again\n";
                    cin >> student5[count];
                }
                
                lowest5 = student5[0];
                if (student5[count]<lowest5)
                lowest5=student5[count];
                
                total5+=student5[count];
            }
            avg5=(total5-lowest5)/3;
            if (avg5>=90)
            grades[index]='A';
            else if (avg5>=80)
            grades[index]='B';
            else if (avg5>=70)
            grades[index]='C';
            else if (avg5>=60)
            grades[index]='D';
            else
            grades[index]='F';
        }
    }
    
    cout << "Name" << "\t\t" << "Average" << "\t\t" << "letter grade" << endl;
    cout << "-----------------------------------------------------------" << endl;
    cout << names[0] << "\t\t" << avg1 << "\t\t" << grades[0] << endl;
    cout << names[1] << "\t\t" << avg2 << "\t\t" << grades[1] << endl;
    cout << names[2] << "\t\t" << avg3 << "\t\t" << grades[2] << endl;
    cout << names[3] << "\t\t" << avg4 << "\t\t" << grades[3] << endl;
    cout << names[4] << "\t\t" << avg5 << "\t\t" << grades[4] << endl;
    
  return 0;
}