#include<iostream>
#include<string>
#include<cmath>
using namespace std;

int main()
{
    int n = 0;
    int ori, res = 0;
    ori = n;
    int time = 0;
    while (ori > 0)
    {
        res = res + (ori % 2 == 1 ? 0 : pow(2, time));
        ori = ori / 2;
        time += 1;
    }
    cout << res << endl;
}