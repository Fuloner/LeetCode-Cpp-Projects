#include <iostream>
using namespace std;

int main()
{
    int N, M;
    cin >> N >> M;
    int a[N];
    for (int i = 0; i < N; i++)
    {
        cin >> a[i];
    }
    int real = M % N;
    int mid = N / 2;
    if (real > mid)
    {
        int cnt = N - real;
        for (int i = cnt; i < N; i++)
        {
            swap(a[i], a[i - cnt]);
        }
    }
    else
    {
        int cnt = N - 1 - real;
        for (int i = cnt; i >= 0; i--)
        {
            swap(a[i], a[i + real]);
        }
    }

    for (int i = 0; i < N; i++)
    {
        if (i != N - 1)
            cout << a[i] << " ";
        else
            cout << a[i];
    }
}