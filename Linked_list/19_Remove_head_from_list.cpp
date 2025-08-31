#include <bits/stdc++.h>
using namespace std;
class ListNode
{
public:
    int val;
    ListNode *next;
    ListNode *header;
    ListNode()
    {
        header = NULL;
    }
    ListNode(int x)
    {
        this->val = 0;
        this->next = nullptr;
    }
    void insert_end(int n);
    void display(ListNode *header);
};
void ListNode::insert_end(int n)
{
    ListNode *temp, *ptr;
    temp = new ListNode();
    temp->val = n;
    temp->next = NULL;
    if (header == NULL)
    {
        header = temp;
    }
    else
    {
        ptr = header;
        while (ptr->next != NULL)
        {
            ptr = ptr->next;
        }
        ptr->next = temp;
    }
}
void ListNode::display(ListNode *header)
{
    ListNode *p = new ListNode();
    p = header;
    while (p != NULL)
    {
        cout << p->val << " ";
        p = p->next;
    }
}
ListNode *removeNthFromEnd(ListNode *head, int n)
{
    ListNode *ptr = head;
    ListNode *temp = head;
    ListNode *req;
    int c = 1;
    while (ptr->next != NULL)
    {
        c++;
        ptr = ptr->next;
    }
    int need = (c - n);
    int i = 1;
    while (i < need)
    {
        temp = temp->next;
        i++;
    }
    if (c == n)
    {
        if (c == 1)
        {
            head = nullptr;
        }
        else
        {
            head = temp->next;
            delete (temp);
        }
    }
    else if (c >= 2)
    {
        req = temp->next->next;
        ListNode *temp2 = temp->next;

        temp->next = req;
        delete (temp2);
    }

    return head;
}
int main()
{
    ListNode *l1 = new ListNode();
    ListNode *l2 = new ListNode();
    int n, input, p;
    cin >> n;
    for (size_t i = 0; i < n; i++)
    {
        cin >> input;
        l1->insert_end(input);
    }
    cin >> p;
    l2 = removeNthFromEnd(l1->header, p);
    l2->display(l2);
}