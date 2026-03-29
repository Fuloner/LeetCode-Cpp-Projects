#include <iostream>
using namespace std;

/* 请在这里填写答案 */
class car;//前向申明

class boat
{
    int weight;
public:
    boat(int w)
    {
        weight = w;
    }
    friend int totalweight(const boat& b, const car& c);
};

class car
{
    int weight;
public:
    car(int w)
    {
        weight = w;
    }
    friend int totalweight(const boat& b, const car& c);
};

int totalweight(const boat& b, const car& c)
{
    return b.weight + c.weight;
}

int main()
{
	int c, b;
	cin >> c >> b;
	car c1(c);
	boat b1(b);
	cout << totalweight(b1, c1) << endl;
}