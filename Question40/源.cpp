#include <iostream>
#include <algorithm>
#include <vector>
#include <cmath>
using namespace std;

class Node
{
public:
    int value;
    int next;
    Node() {}
    Node(int value, int next)
    {
        this->value = value;
        this->next = next;
    }
};

int main()
{
    vector<Node> lst(100000);
    int first;
    int N;
    cin >> first >> N;
    int add, value, next;
    for (int i = 0; i < N; i++)
    {
        cin >> add >> value >> next;
        lst[add] = Node(value, next);
    }
    int p = first;
    int p_pre = first;
    int p_pre_repeat;
    vector<int> values;
    Node temp;
    int second = -1;
    bool flag = true;
    while (p != -1)
    {
        temp = lst[p];
        if (find(values.begin(), values.end(), abs(temp.value)) == values.end())
        {
            values.push_back(abs(temp.value));
            p_pre = p;
        }
        else
        {
            lst[p_pre].next = lst[p].next;
            if (flag)
            {
                second = p;
                p_pre_repeat = p;
                flag = false;
            }
            else
            {
                lst[p_pre_repeat].next = p;
                p_pre_repeat = p;
            }
        }
        p = temp.next;
    }
    if (!flag)
    {
        lst[p_pre_repeat].next = -1;
    }
    int ans_p = first;
    while (ans_p != -1)
    {
        printf("%05d", ans_p);
        cout << " " << lst[ans_p].value << " " << lst[ans_p].next << endl;
        ans_p = lst[ans_p].next;
    }
    ans_p = second;
    while (ans_p != -1)
    {
        printf("%05d", ans_p);
        cout << " " << lst[ans_p].value << " " << lst[ans_p].next << endl;
        ans_p = lst[ans_p].next;
    }
}