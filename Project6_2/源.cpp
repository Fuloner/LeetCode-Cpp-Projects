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
    Coach() {}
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

//重写一个默认无参构造函数就可以像下面这样写了
Club::Club(string n1, int y, string n2, int wr)
{
    name = n1;
    year = y;
    c = Coach(n2, wr);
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