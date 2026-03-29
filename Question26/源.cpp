#include <iostream>
using namespace std;

int main()
{
    int N;
    char c;
    cin >> N >> c;
    int need = 1;
    int l = 0;
    bool flag = true;
    int N_ = N;
    while (N_ >= need)
    {
        if (flag)
        {
            N_ -= need;
            need += 5;
            flag = false;
        }
        else
        {
            N_ -= need;
            need += 4;
        }
        l += 1;
    }

    for (int i = 0; i < l; i++)
    {
        for (int j = 0; j < 2 * (l - i) - 1; j++)
        {
            cout << c;
        }
        cout << endl;
    }
    for (int i = l - 2; i >= 0; i--)
    {
        for (int j = 0; j < 2 * (l - i) - 1; j++)
        {
            cout << c;
        }
        cout << endl;
    }
    cout << N_ << endl;
}