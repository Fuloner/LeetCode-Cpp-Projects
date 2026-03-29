#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> inDegree(n);
    vector<int> outDegree(n);
    int root;
    vector<vector<int>> son;
    //初始化
    for (int i = 0; i < n; i++)
    {
        inDegree[i] = 0;
        outDegree[i] = 0;
        vector<int> temp;
        son.push_back(temp);
    }
    //输入
    int s;
    for (int i = 0; i < n; i++)
    {
        cin >> s;
        if (s != 0)
        {
            inDegree[i] += 1;
            outDegree[s - 1] += 1;
            son[s - 1].push_back(i);
        }
    }
    //找度
    int k = 0;
    for (int i = 0; i < n; i++)
    {
        if (inDegree[i] == 0)
        {
            root = i;
        }
        if (outDegree[i] > k)
        {
            k = outDegree[i];
        }
    }
    //是否为k阶满树
    bool flag = true;
    for (int i = 0; i < n; i++)
    {
        if (outDegree[i] != k && outDegree[i] != 0)
        {
            flag = false;
        }
    }

    cout << k;
    if (flag)
    {
        cout << " yes" << endl;
    }
    else
    {
        cout << " no" << endl;
    }
}