#include <iostream>
#include <vector>
using namespace std;

class Branch
{
public:
    int type;
    bool res;
    bool arg1, arg2;
    int in1, in2;
    Branch(int type, int in1, int in2 = 0)
    {
        this->type = type;
        this->in1 = in1;
        this->in2 = in2;
    }
};

int main()
{
    int N;
    cin >> N;
    vector<Branch> tree(N);
    int type;
    int in1 = 0, in2 = 0;
    int begin = 1;
    for (int i = 0; i < N; i++)
    {
        cin >> type;
        if (type == 1 || type == 2)
        {
            cin >> in1 >> in2;
            tree[i] = Branch(type, in1, in2);
        }
        else if (type == 3)
        {
            cin >> in1;
            tree[i] = Branch(type, in1);
            in2 = 0;
        }

        if (begin == in1 || begin == in2)
        {
            begin = i + 1;
        }
    }
    int K;
    cin >> K;
    string in;
    for (int i = 0; i < K; i++)
    {
        cin >> in;
    }
}