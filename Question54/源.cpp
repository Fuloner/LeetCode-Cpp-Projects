#include <iostream>
#include <string>
#include <stack>
using namespace std;

void printNO(int i)
{
    if (i == 1)
    {
        cout << "NO" << endl;
        cout << "(-?";
    }
    else if (i == 2)
    {
        cout << "NO" << endl;
        cout << "[-?";
    }
    else if (i == 3)
    {
        cout << "NO" << endl;
        cout << "{-?";
    }
}

int main()
{
    string cx;
    getline(cin, cx);
    stack<int> s;
    while (cx != ".")
    {
        for (int i = 0; i < cx.size(); i++)
        {
            //cout<<i<<endl;
            if (cx[i] == '(')
            {
                if (s.empty())
                {
                    s.push(1);
                }
                else if (s.top() == 4)
                {
                    continue;
                }
                else
                {
                    s.push(1);
                }
            }
            else if (cx[i] == '[')
            {
                if (s.empty())
                {
                    s.push(2);
                }
                else if (s.top() == 4)
                {
                    continue;
                }
                else
                {
                    s.push(2);
                }
            }
            else if (cx[i] == '{')
            {
                if (s.empty())
                {
                    s.push(3);
                }
                else if (s.top() == 4)
                {
                    continue;
                }
                else
                {
                    s.push(3);
                }
            }
            else if (cx[i] == '/' && i != cx.size() - 1)
            {
                if (cx[i + 1] == '*')
                {
                    if (s.empty())
                    {
                        s.push(4);
                        i += 1;//多跳过一个*字符
                    }
                    else if (s.top() == 4)
                    {
                        continue;
                    }
                    else
                    {
                        s.push(4);
                        i += 1;
                    }
                }
            }
            else if (cx[i] == ')')
            {
                if (s.empty())
                {
                    cout << "NO" << endl;
                    cout << "?-)";
                    return 0;
                }
                else
                {
                    if (s.top() == 1)
                    {
                        s.pop();
                    }
                    else if (s.top() == 4)
                    {
                        continue;
                    }
                    else
                    {
                        printNO(s.top());
                        return 0;
                    }
                }
            }
            else if (cx[i] == ']')
            {
                if (s.empty())
                {
                    cout << "NO" << endl;
                    cout << "?-]";
                    return 0;
                }
                else
                {
                    if (s.top() == 2)
                    {
                        s.pop();
                    }
                    else if (s.top() == 4)
                    {
                        continue;
                    }
                    else
                    {
                        printNO(s.top());
                        return 0;
                    }
                }
            }
            else if (cx[i] == '}')
            {
                if (s.empty())
                {
                    cout << "NO" << endl;
                    cout << "?-}";
                    return 0;
                }
                else
                {
                    if (s.top() == 3)
                    {
                        s.pop();
                    }
                    else if (s.top() == 4)
                    {
                        continue;
                    }
                    else
                    {
                        printNO(s.top());
                        return 0;
                    }
                }
            }
            else if (cx[i] == '*' && i != cx.size() - 1)
            {
                if (cx[i + 1] == '/')
                {
                    if (s.empty())
                    {
                        cout << "NO" << endl;
                        cout << "?-*/";
                        return 0;
                    }
                    else
                    {
                        if (s.top() == 4)
                        {
                            s.pop();
                        }
                        else
                        {
                            printNO(s.top());
                            return 0;
                        }
                    }
                    i += 1;
                }
            }
        }
        getline(cin, cx);
    }
    if (s.empty())
    {
        cout << "YES";
    }
    else
    {
        if (s.top() == 1)
        {
            cout << "NO" << endl;
            cout << "(-?";
            return 0;
        }
        else if (s.top() == 2)
        {
            cout << "NO" << endl;
            cout << "[-?";
            return 0;
        }
        else if (s.top() == 3)
        {
            cout << "NO" << endl;
            cout << "{-?";
            return 0;
        }
        else if (s.top() == 4)
        {
            cout << "NO" << endl;
            cout << "/*-?";
            return 0;
        }
    }
}