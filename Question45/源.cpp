#include <iostream>
#include <string>
#include <vector>
#include <cmath>
using namespace std;

int main()
{
    string k;
    cin >> k;
    long long n;
    cin >> n;
    int countX = 0;
    vector<int> pos;
    long long K = 0;
    int l = k.size();
    long long countAns = 0;
    for (int i = 0; i < k.size(); i++)
    {
        if (k[i] == 'X')
        {
            countX += 1;
            pos.push_back(i);
            K = K * 10;
        }
        else
        {
            K = K * 10 + k[i] - '0';
        }
    }
    cout << "K:" << K << endl;
    long long K_;
    for (long long i = 0; i < pow(10, countX); i++)
    {
        K_ = K;
        for (int j = 0; j < countX; j++)
        {
            long long i_ = i / (long long)pow(10, countX - j - 1) % 10;
            K_ += i_ * (pow(10, l - pos[j] - 1));
        }
        cout << K_ << endl;
        if (K_ % n == 0)
        {
            countAns += 1;
        }
    }
    cout << countAns;
}