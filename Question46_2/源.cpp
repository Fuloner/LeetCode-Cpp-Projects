#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Time
{
public:
    int tt, mm, ss;
    bool type;
    Time(int t, int m, int s, bool ty)
    {
        tt = t;
        mm = m;
        ss = s;
        type = ty;
    }
    Time() {}
    bool operator<(const Time& T)
    {
        if (tt < T.tt)
        {
            return true;
        }
        if (tt == T.tt && mm < T.mm)
        {
            return true;
        }
        if (tt == T.tt && mm == T.mm && ss < T.ss)
        {
            return true;
        }
        return false;
    }
    bool operator>(const Time& T)
    {
        if (tt > T.tt)
        {
            return true;
        }
        if (tt == T.tt && mm > T.mm)
        {
            return true;
        }
        if (tt == T.tt && mm == T.mm && ss > T.ss)
        {
            return true;
        }
        return false;
    }
};

int main()
{
    int n;
    cin >> n;
    vector<Time> allTime(2 * n);
    int stt, smm, sss;
    int ftt, fmm, fss;
    int count = 0;
    for (int i = 0; i < 2*n; i+=2)
    {
        scanf_s("%d:%d:%d %d:%d:%d", &stt, &smm, &sss, &ftt, &fmm, &fss);
        allTime[i] = Time(stt, smm, sss, true);
        allTime[i+1] = Time(ftt, fmm, fss, false);
    }
    sort(allTime.begin(), allTime.end());
    int now = 0;
    for (auto i : allTime)
    {
        if (i.type)
        {
            now += 1;
        }
        else
        {
            now -= 1;
        }
        count = max(now, count);
    }

    cout << count << endl;
}