#include <iostream>
#include <vector>
using namespace std;

class Time
{
public:
    int tt, mm, ss;
    Time(int t, int m, int s)
    {
        tt = t;
        mm = m;
        ss = s;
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
    vector<Time> start(n);
    vector<Time> finish(n);
    vector<vector<int>> mountain;
    int stt, smm, sss;
    int ftt, fmm, fss;
    char c;
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        scanf("%d:%d:%d %d:%d:%d", &stt, &smm, &sss, &ftt, &fmm, &fss);
        start[i] = Time(stt, smm, sss);
        finish[i] = Time(ftt, fmm, fss);
        if (mountain.size() == 0)
        {
            vector<int> temp = { i };
            mountain.push_back(temp);
            count += 1;
        }
        else
        {
            bool flag1 = true;
            int j_;
            for (int j = 0; j < mountain.size(); j++)
            {
                bool flag2 = true;
                for (int k = 0; k < mountain[j].size(); k++)
                {
                    if (finish[i]<start[mountain[j][k]] || start[i]>finish[mountain[j][k]]) {}
                    else
                    {
                        flag2 = false;
                    }
                }
                if (flag2)
                {
                    j_ = j;
                    flag1 = false;
                    break;
                }
            }
            if (flag1)
            {
                vector<int> temp = { i };
                mountain.push_back(temp);
                count += 1;
            }
            else
            {
                mountain[j_].push_back(i);
            }
        }
    }
    cout << count << endl;
}