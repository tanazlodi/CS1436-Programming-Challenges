#include <iostream>
#include <iomanip>
using namespace std;

double getLength(double &);
double getWidth(double &);
double getArea(double,double);
void displayData(double,double,double);

int main()
{
    double length, width, area;
    double rectLength, rectWidth, rectArea;
    
    rectLength=getLength(length);
    rectWidth=getWidth(width);
    rectArea=getArea(rectLength, rectWidth);
    displayData(rectLength, rectWidth, rectArea);

    return 0;
}

double getLength(double &userLength)
{
    cout << "What is the length of the rectangle?\n";
    cin >> userLength;
    
    return userLength;
}
double getWidth(double &userWidth)
{
    cout << "What is the width of the rectangle?\n";
    cin >> userWidth;
    
    return userWidth;
}

double getArea(double rectangleLength, double rectangleWidth)
{
    return (rectangleLength*rectangleWidth);
}

void displayData(double rectangleLength, double rectangleWidth, double rectangleArea)
{
   cout << setprecision(2) << fixed << showpoint << endl;
    cout << "Length: " << rectangleLength << endl;
    cout << "Width: " << rectangleWidth << endl;
    cout << "Area: " << rectangleArea << endl;
}