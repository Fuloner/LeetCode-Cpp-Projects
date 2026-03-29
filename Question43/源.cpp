#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Person
{
public:
    string ID, ID_fa, ID_ma;
    string sex;
    Person() {}
    Person(string ID, string sex, string ID_fa, string ID_ma)
    {
        this->ID = ID;
        this->sex = sex;
        this->ID_fa = ID_fa;
        this->ID_ma = ID_ma;
    }
    friend Person find(string ID, vector<Person> People)
    {
        for (Person P : People)
        {
            if (P.ID == ID)
            {
                return P;
            }
        }
        return Person("0", "X", "0", "0");
    }
};

void finAncestor(vector<Person>& ancestor, vector<string>& ancestorID, vector<Person> People)
{
    for (Person P : ancestor)
    {
        if (P.ID_fa != "-1")
        {
            ancestorID.push_back(P.ID_fa);
        }
        if (P.ID_ma != "-1")
        {
            ancestorID.push_back(P.ID_ma);
        }

        if (find(P.ID_fa, People).ID == P.ID_fa)
        {
            ancestor.push_back(find(P.ID_fa, People));
        }
        if (find(P.ID_ma, People).ID == P.ID_ma)
        {
            ancestor.push_back(find(P.ID_ma, People));
        }
    }
}

int main()
{
    int N;
    cin >> N;
    string ID, ID_fa, ID_ma;
    string sex;
    vector<Person> People;
    for (int i = 0; i < N; i++)
    {
        cin >> ID >> sex >> ID_fa >> ID_ma;
        Person P = Person(ID, sex, ID_fa, ID_ma);
        People.push_back(P);
    }

    int k;
    cin >> k;
    string ID1, ID2;
    Person P1, P2;
    vector<Person> ancestor1, ancestor2;
    vector<string> ancestorID1, ancestorID2;
    bool flag = true;
    for (int i = 0; i < k; i++)
    {
        flag = true;
        ancestor1.clear();
        ancestor2.clear();
        cin >> ID1 >> ID2;
        P1 = find(ID1, People);
        P2 = find(ID2, People);
        ancestor1.push_back(P1);
        ancestor2.push_back(P2);
        if (P1.sex == P2.sex)
        {
            cout << "Never Mind" << endl;
        }
        else
        {
            for (int g = 0; g < 4; g++)
            {
                finAncestor(ancestor1, ancestorID1, People);
                finAncestor(ancestor2, ancestorID2, People);
            }
            for (string A : ancestorID1)
            {
                for (string B : ancestorID2)
                {
                    if (A == B && flag)
                    {
                        cout << "No" << endl;
                        flag = false;
                    }
                }
            }
            if (flag)
            {
                cout << "Yes" << endl;
            }
        }
    }
}