#include <iostream>
#include <cstring>
using namespace std;


class Student
{
private:
    int m_id;
    char m_name[10];
public:
    Student(int id = 0, char* name = "");
    ~Student();
    void print();
};

int main()
{
    Student stu_array[] = { Student(1,"Zhang"),Student(2,"Wang") };
    return 0;
}

Student::Student(int id, char* name)
{
    this->m_id = id;
    for (int i = 0; i < 10; i++)
    {
        m_name[i] = name[i];
    }
    cout << "Hi!" << m_id << " " << m_name << endl;
}

Student::~Student()
{
    cout << "Bye!" << m_id << " " << m_name << endl;
}