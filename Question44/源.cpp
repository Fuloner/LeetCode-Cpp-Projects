#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int BFS(vector<vector<int>> door, int index)
{
    queue<int> que;
    que.push(index);
    int ans;
    while (!que.empty())
    {
        int q = que.front();
        que.pop();
        ans = q;
        for (int i : door[q - 1])
        {
            que.push(i);
        }
    }
    return ans;
}

int main()
{
    int N;
    cin >> N;
    int k;
    vector<vector<int>> door;
    int inDegree[N];
    for (int i = 0; i < N; i++)
    {
        inDegree[i] = 0;
    }
    for (int i = 0; i < N; i++)
    {
        cin >> k;
        vector<int> temp;
        int nextDoor;
        for (int j = 0; j < k; j++)
        {
            cin >> nextDoor;
            inDegree[nextDoor - 1] += 1;
            temp.push_back(nextDoor);
        }
        door.push_back(temp);
    }
    int root = 1;
    for (int i = 0; i < N; i++)
    {
        if (inDegree[i] == 0)
        {
            root = i + 1;
        }
    }

    cout << BFS(door, root);
}