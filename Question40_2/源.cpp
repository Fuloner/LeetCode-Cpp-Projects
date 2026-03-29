#include <iostream>
#include <vector>
#include <unordered_set>
#include <cstdio>
using namespace std;

struct Node
{
    int value;
    int next;
    Node() : value(0), next(-1) {}
    Node(int v, int n) : value(v), next(n) {}
};

int main()
{
    vector<Node> lst(100000);
    int first, N;
    cin >> first >> N;

    for (int i = 0; i < N; i++)
    {
        int addr, val, nxt;
        cin >> addr >> val >> nxt;
        lst[addr] = Node(val, nxt);
    }

    unordered_set<int> seen;
    vector<int> unique_list;
    vector<int> removed_list;

    int p = first;
    while (p != -1) {
        int abs_val = abs(lst[p].value);
        if (seen.find(abs_val) == seen.end()) {
            seen.insert(abs_val);
            unique_list.push_back(p);
        }
        else {
            removed_list.push_back(p);
        }
        p = lst[p].next;
    }

    for (int i = 0; i < (int)unique_list.size(); i++) {
        int addr = unique_list[i];
        int next = (i == (int)unique_list.size() - 1) ? -1 : unique_list[i + 1];
        if (next == -1)
            printf("%05d %d %d\n", addr, lst[addr].value, next);
        else
            printf("%05d %d %05d\n", addr, lst[addr].value, next);
    }

    for (int i = 0; i < (int)removed_list.size(); i++) {
        int addr = removed_list[i];
        int next = (i == (int)removed_list.size() - 1) ? -1 : removed_list[i + 1];
        if (next == -1)
            printf("%05d %d %d\n", addr, lst[addr].value, next);
        else
            printf("%05d %d %05d\n", addr, lst[addr].value, next);
    }

    return 0;
}