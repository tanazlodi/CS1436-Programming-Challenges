#include <iostream>
#include <iomanip>
using namespace std;

void getJudgeData (double &, double &, double &, double &, double &);
void calcScore(double, double, double, double, double);
double findLowest(double, double, double, double, double);
double findHighest(double, double, double, double, double);

double total, highest, lowest;
int main()
{
    double score1, score2, score3, score4, score5;
    getJudgeData(score1, score2, score3, score4, score5);
    calcScore(score1, score2, score3, score4, score5);
    
return 0;
}

void getJudgeData(double &score_1, double &score_2, double &score_3, double &score_4, double &score_5)
{
    cout << "Enter score 1\n";
    cin >> score_1;
    while (score_1<0 || score_1>10)
    {
        cout << "Try again\n";
        cin >> score_1;
    }
    
    cout << "Enter score 2\n";
    cin >> score_2;
    while (score_2<0 || score_2>10)
    {
        cout << "Try again\n";
        cin >> score_2;
    }
    
    cout << "Enter score 3\n";
    cin >> score_3;
    while (score_3<0 || score_3>10)
    {
        cout << "Try again\n";
        cin >> score_3;
    }
    
    cout << "Enter score 4\n";
    cin >> score_4;
    while (score_4<0 || score_4>10)
    {
        cout << "Try again\n";
        cin >> score_4;
    }
    
    cout << "Enter score 5\n";
    cin >> score_5;
    while (score_5<0 || score_5>10)
    {
        cout << "Try again\n";
        cin >> score_5;
    }
}

void calcScore (double score_1, double score_2, double score_3, double score_4, double score_5)
{
    double highestScore, lowestScore, average;
    total= score_1 + score_2 + score_3 + score_4 + score_5;
    highestScore = findHighest(score_1, score_2, score_3, score_4, score_5);
    lowestScore = findLowest(score_1, score_2, score_3, score_4, score_5);
    
    cout << "The total is " << total << endl;
    cout << "The highest is " << highest << endl;
    cout << "The lowest is " << lowest << endl;
    average = (total - highest-lowest)/3.0;
    cout << "The average is " << average << endl;
}

double findHighest(double score_1, double score_2, double score_3, double score_4, double score_5)
{
    if (score_1>score_2 && score_1>score_3 && score_1>score_4 && score_1>score_5)
    highest=score_1;
    if (score_2>score_1 && score_2>score_3 && score_2>score_4 && score_2>score_5)
    highest=score_2;
    if (score_3>score_1 && score_3>score_2 && score_3>score_4 && score_3>score_5)
    highest=score_3;
    if (score_4>score_1 && score_4>score_2 && score_4>score_3 && score_4>score_5)
    highest=score_4;
    if (score_5>score_1 && score_5>score_2 && score_5>score_3 && score_5>score_4)
    highest=score_5;
    
    return highest;
}

double findLowest(double score_1, double score_2, double score_3, double score_4, double score_5)
{
    if (score_1<score_2 && score_1<score_3 && score_1<score_4 && score_1<score_5)
    lowest=score_1;
    if (score_2<score_1 && score_2<score_3 && score_2<score_4 && score_2<score_5)
    lowest=score_2;
    if (score_3<score_1 && score_3<score_2 && score_3<score_4 && score_3<score_5)
    lowest=score_3;
    if (score_4<score_1 && score_4<score_2 && score_4<score_3 && score_4<score_5)
    lowest=score_4;
    if (score_5<score_1 && score_5<score_2 && score_5<score_3 && score_5<score_4)
    lowest=score_5;
    
    return lowest;
}

