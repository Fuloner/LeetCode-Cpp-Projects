#include <iostream>
#include <cmath>
using namespace std;

bool Check(int n, int num)
{
    int num_;
    for (int j = 1; j <= n; j++)
    {
        num_ = num / pow(10, n - j);
        if (num_ % j != 0)
        {
            return false;
        }
    }
    return true;
}

int main()
{
    int n, a, b;
    cin >> n >> a >> b;

    bool flag = true;
    for (int i = a; i <= b; i++)
    {
        if (Check(n, i))
        {
            cout << i << endl;
            flag = false;
        }
    }
    if (flag)
    {
        cout << "No Solution" << endl;
    }
}