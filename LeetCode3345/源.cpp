#include <iostream>
using namespace std;

class Solution {
public:
    bool isDivisible(int num, int t)
    {
        int res = 1;
        while (num != 0)
        {
            res *= num % 10;
            num = num / 10;
        }
        if (res % t == 0)
        {
            return true;
        }
        return false;
    }

    int smallestNumber(int n, int t)
    {
        int num = n;
        while (true)
        {
            if (isDivisible(num, t))
            {
                break;
            }
            else
            {
                num++;
            }
        }
        return num;
    }
};

void main()
{
    Solution s = Solution();
    cout << s.isDivisible(10, 2) << endl;
}