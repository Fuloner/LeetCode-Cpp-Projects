#include <iostream>
#include <unordered_map>
#include <vector>
#include <algorithm>
#include <unordered_set>
using namespace std;

bool CheckInt(string str)
{
    for (int i = 0; i < str.size(); i++)
    {
        if (str[i] < '0' || str[i]>'9')
        {
            return false;
        }
    }
    return true;
}

void CountOld(const unordered_map<string, vector<string>>& Sys, string name, int& count)
{

    auto it = Sys.find(name);
    if (it != Sys.end())
    {
        for (const string& i : it->second)
        {
            if (CheckInt(i))
            {
                count += 1;
            }
            else
            {
                CountOld(Sys, i, count);
            }
        }
    }
}

int main()
{
    int N, M;
    cin >> N >> M;
    unordered_map<string, vector<string>> Sys;
    unordered_map<string, string> whereold;
    string s, p;
    for (int i = 0; i < M; i++)
    {
        cin >> s >> p;
        if (Sys.find(p) != Sys.end())
        {
            Sys[p].push_back(s);
        }
        else
        {
            vector<string> temp = { s };
            Sys[p] = temp;
        }
        if (CheckInt(s))
        {
            whereold[s] = p;
        }
    }
    //Test
    /*
        for(const auto &i : Sys)
        {
            cout<<i.first<<":"<<endl;
            for(auto j : i.second)
            {
                cout<<j<<" ";
            }
            cout<<endl;
        }
        for(const auto &i : whereold)
        {
            cout<<i.first<<" "<<i.second<<endl;
        }
        */

    char ins;
    string old, name;
    cin >> ins;
    while (ins != 'E')
    {
        if (ins == 'T')
        {
            cin >> old >> name;
            auto it_where = whereold.find(old);
            if (it_where != whereold.end())
            {
                Sys[whereold[old]].erase(remove(Sys[whereold[old]].begin(), Sys[whereold[old]].end(), old), Sys[whereold[old]].end());
            }
            Sys[name].push_back(old);
            whereold[old] = name;
        }
        else if (ins == 'Q')
        {
            cin >> name;
            int count = 0;
            CountOld(Sys, name, count);
            cout << count << endl;
        }
        cin >> ins;
    }
}