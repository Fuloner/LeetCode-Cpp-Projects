#include<iostream>
#include<string>
using namespace std;

int main_()
{
    int n = 10;
    string code = "";
    int ori, res = 0;
    ori = n;
    while (ori > 0)
    {
        code = to_string(ori % 2) + code;
        ori = ori / 2;
    }
    for (int i = 0; i < code.length(); i++)
    {
        res = code[i] == '1' ? res * 2 + 0 : res * 2 + 1;
    }
    cout << res << endl;
    return 0;
}