Node* add(Node* head, Node* p) {
    if (head == NULL) return p;
    if (p->start < head->start) {//插在最前面
        p->next = head;
        return p;
    }
    Node* t = head;
    while (t->next != NULL && t->next->start <= p->start) {//找到链表上start值大于p->start的前一个位置
        t = t->next;
    }
    p->next = t->next;
    t->next = p;
    return head;
}

void display(Node* head) {
    Node* t = head;
    int size = 0;
    while (t != NULL) {
        size++;
        t = t->next;
    }
    int* st = new int[size];
    int* end = new int[size];
    int i = 0;
    char* c = new char[size];
    for (int j = 0; j < size; j++) {
        c[j] = 0;
    }
    t = head;
    while (t != NULL) {
        st[i] = t->start;
        end[i] = t->end;
        t = t->next;
        i++;
    }
    for (i = 0; i < size; i++) {
        for (int j = i + 1; j < size; j++) {
            if (end[i] > st[j]) {
                c[i] = '*';
                c[j] = '*';
            }
        }
    }
    i = 0;
    while (head != NULL) {
        if (c[i] == '*') cout << c[i];
        i++;
        cout << head->name << " " << head->start << " " << head->end << endl;
        head = head->next;
    }
}