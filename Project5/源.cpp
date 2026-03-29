#include <iostream>
using namespace std;
struct Task {
    int ID;//任务编号
    int key;//任务优先级
    int load;//任务持续时间
    Task* next;
};

/* 请在这里填写答案 */
Task* getBatch(int m)
{
    Task* head = NULL;
    int ID;
    int key;
    int load;
    cin >> key;
    for (int i = 0; i < m; i++)
    {
        cin >> ID >> load;
        Task* t = new Task;
        t->ID = ID;
        t->key = key;
        t->load = load;
        t->next = NULL;
        if (head == NULL)
        {
            head = t;
        }
        else
        {
            Task* p = head;
            while (p->next != NULL)
            {
                p = p->next;
            }
            p->next = t;
        }
    }
    return head;
}

Task* addBatch(Task* head, Task* h)
{
    if (head == NULL) {
        return h;
    }
    if (h == NULL) {
        return head;
    }

    Task* h_tail = h;
    while (h_tail->next != NULL) {
        h_tail = h_tail->next;
    }

    if (head->key > h->key) {
        h_tail->next = head;
        return h;
    }

    Task* current = head;
    while (current->next != NULL) {
        if (current->next->key > h->key) {
            h_tail->next = current->next;
            current->next = h;
            return head;
        }
        current = current->next;
    }

    current->next = h;
    return head;
}

void display(Task* head, int m)
{
    Task* p = head;

    for (int i = 1; i < m && p != NULL; i++) {
        p = p->next;
    }

    if (p != NULL) {
        cout << p->ID << " " << p->key << " " << p->load << endl;
    }
    else {
        cout << "OK" << endl;
    }
}

//下面的代码错误点
//如果head本身为空链表 则在第一次访问p->next时就会发生段错误
/*
void display(Task* head, int m)
{
    Task* p = head;
    for (int i = 0; i < m; i++)
    {
        if (i == m - 1)
        {
            cout << p->ID << " " << p->key << " " << p->load << endl;
            return;
        }
        if (p->next != NULL)
        {
            p = p->next;
        }
        else
        {
            cout << "OK" << endl;
            return;
        }
    }
}
*/
Task* study(Task* head, int mi, int ma, int load)
{
    Task* p = head;
    Task* p_pre = NULL;
    while (p != NULL)
    {
        if (p->load <= load && p->load >= mi && p->load <= ma)
        {
            load = load - p->load;
            if (p_pre == NULL)
            {
                head = p->next;
                p = p->next;
            }
            else
            {
                p_pre->next = p->next;
                p = p->next;
            }
        }
        else
        {
            p_pre = p;
            p = p->next;
        }
    }
    return head;
}

void del(Task* head) {//删除链表
    if (head == NULL) return;
    del(head->next);
    delete head;
}
const int K = 3;//幸运数字
int main() {
    int count, mi, ma, load;
    Task* head = NULL, * h;
    cin >> count;//输入行的第一个数字
    while (count != 0) {
        if (count > 0) {   //新添加count个任务
            h = getBatch(count);//构建链表，并将首指针返回给h
            cout << "完成" << endl;
            display(h, K);//显示小链表的第K个任务或输出OK
            head = addBatch(head, h);//将小链表加入大链表，并将首指针返回
        }
        else {
            cin >> mi >> ma >> load;
            head = study(head, mi, ma, load);
            display(head, K);//显示大链表的第K个任务或输出OK
        }
        cin >> count;
    }
    del(head);
    return 0;
}

