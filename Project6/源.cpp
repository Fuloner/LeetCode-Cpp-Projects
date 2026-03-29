#include <iostream>
#include <string>
using namespace std;
class Coach {
    string name;
    int winRate;
public:
    Coach(string n, int wr) {
        name = n; winRate = wr;
    }
    void show();
};
class Club {
    string name;
    Coach c;
    int year;
public:
    Club(string n1, int y, string n2, int wr);
    void show();
};
int main() {
    string n1, n2;
    int year, winRate;
    cin >> n1 >> year >> n2 >> winRate;
    Club c(n1, year, n2, winRate);
    c.show();
    return 0;
}

//由于Coach没有默认构造函数(被顶掉了) 所以要在初始化列表中初始化c 
//否则会在初始化时调用默认构造函数 导致报错
Club::Club(string n1, int y, string n2, int wr) :name(n1), c(n2, wr), year(y)
{

}

void Club::show()
{
    cout << name << " " << year << endl;
    c.show();
}

void Coach::show()
{
    cout << name << " " << winRate << "%" << endl;
}