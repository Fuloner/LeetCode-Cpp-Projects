#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    int pixel[100][100];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> pixel[i][j];
        }
    }
    int newpixel[100][100];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (i == 0 || i == n - 1 || j == 0 || j == m - 1)
            {
                newpixel[i][j] = pixel[i][j];
            }
            else
            {
                newpixel[i][j] = round((pixel[i - 1][j] + pixel[i][j + 1] + pixel[i + 1][j] + pixel[i][j - 1] + pixel[i][j]) / 5.0);
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cout << newpixel[i][j]<<" ";
        }
        cout << endl;
    }
}