
#include<iostream>
#include<string>
using namespace std;
class student {
private:
    double* grade;
    double* score;
    string name;
public:
    student()
    {
        grade = NULL;
        score = NULL;
    }
    student(string n, double* g, double* s)
    {
        name = n;
        grade = g;
        score = s;
    }
    friend double averagegrade(student* stu, int count);
};

double averagegrade(student* stu, int count)
{
    double GPASum = 0;
    double scoreSum = 0;
    double GPA = 0;
    for (int i = 0; i < count; i++)
    {
        for (int j = 0; j < 100; j++)
        {
            if (stu[i].score[j] == -1)
            {
                break;
            }
            scoreSum += stu[i].score[j];
            GPASum += stu[i].score[j] * (stu[i].grade[j] / 10 - 5);
        }
    }
    if (GPASum == 0 || scoreSum == 0)
    {
        return 0;
    }
    GPA = GPASum / scoreSum;
    return GPA;
}


int main()
{
    student stu[100];
    double s[100][100], g[100][100];
    int count = 0;
    string n;
    for (int i = 0; i < 100; i++)
    {
        cin >> n;
        if (n == "no") break;
        count++;
        for (int j = 0; j < 100; j++)
        {
            cin >> s[i][j];
            if (s[i][j] == -1) break;
            cin >> g[i][j];
        }
        stu[i] = student(n, g[i], s[i]);
    }
    cout << averagegrade(stu, count);
    double a = 0;
    double b = 0;
    cout << a / b;
    return 0;
}
