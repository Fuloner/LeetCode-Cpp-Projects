#include <iostream>
#include <cmath>
#include <time.h>
using namespace std;

int main()
{
    long long num;
    cin >> num;
    long long d;
    long long sum;
    for (int i = 31; i > 0; i--)
    {
        d = 1;
        sum = 0;
        while (true)
        {
            sum += pow(d, i);
            if (sum == num)
            {
                cout << d << " " << i;
                return 0;
            }
            else if (sum > num)
            {
                break;
            }
            d += 1;
        }
    }
    cout << "Impossible for " << num << ".";
    return 0;
}