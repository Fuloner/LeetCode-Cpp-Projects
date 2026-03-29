#include<iostream>
#include <string>
using namespace std;
struct Node {
    string name;
    int start;
    int end;
    Node* next;
};
Node* add(Node*, Node*);
void display(Node*);
bool check(Node* head)
{
    if (head == NULL || head->next == NULL) return true;
    Node* p = head->next;
    if (head->start > p->start) return false;
    return check(p);
}
int main()
{
    Node* head = NULL, * p;
    int i, repeat;
    cin >> repeat;
    for (i = 0; i < repeat; i++) {
        p = new Node;
        cin >> p->name >> p->start >> p->end;
        p->next = NULL;
        head = add(head, p);
    }
    if (!check(head)) cout << "ERROR" << endl;
    display(head);
    return 0;
}

Node* add(Node* head, Node* p)
{
    if (head == NULL)
    {
        head = p;
        return head;
    }
    else if (head->start > p->start)
    {
        p->next = head;
        head = p;
        return head;
    }
    else if (head->next == NULL)
    {
        head->next = p;
        return head;
    }
    
    Node* q = head->next;
    Node* q_pre = head;
    while (q != NULL)
    {
        if (q->start > p->start)
        {
            p->next = q;
            q_pre->next = p;
            break;
        }
        q_pre = q;
        q = q->next;
    }
    q_pre->next = p;
    return head;
}

void display(Node* head)
{
    if (head->next == NULL)
    {
        cout << head->name << " " << head->start << " " << head->end << endl;
        return;
    }
    Node* p = head;
    while (p != NULL)
    {
        Node* before = head;
        Node* behind = p->next;
        bool flag = false;
        while (before != p)
        {
            if (before->end > p->start)
            {
                cout << "*" << p->name << " " << p->start << " " << p->end << endl;
                flag = true;
                break;
            }
            before = before->next;
        }
        while (behind != NULL && !flag)
        {
            if (p->end > behind->start)
            {
                cout << "*" << p->name << " " << p->start << " " << p->end << endl;
                flag = true;
                break;
            }
            behind = behind->next;
        }
        if (!flag)
        {
            cout << p->name << " " << p->start << " " << p->end << endl;
        }
        p = p->next;
    }
}