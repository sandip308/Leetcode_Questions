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
        this->val = x;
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
// Data insertion done in linked list, (not the part of leetcode)
// Logic starts from here
ListNode *addTwoNumbers(ListNode *l1, ListNode *l2)
{
    // int carry = 0;
    ListNode *head = NULL;
    ListNode *ptr = NULL;
    int sum = 0;
    while (l1 != NULL || l2 != NULL)
    {
        if (l1 != NULL)
        {
            sum += l1->val;
            l1 = l1->next;
        }
        if (l2 != NULL)
        {
            sum += l2->val;
            l2 = l2->next;
        }
        ListNode *newnode = new ListNode(sum % 10);
        sum = sum / 10;
        if (head == NULL) // For the very first time
        {
            head = newnode;
            ptr = newnode;
        }
        else
        {
            ptr->next = newnode;
            ptr = ptr->next;
        }
    }
    if (sum > 0)
    {
        ptr->next = new ListNode(sum);
    }
    return head;
}
int main()
{
    int first, second;
    int ele1, ele2;
    ListNode *l1 = new ListNode();
    ListNode *l2 = new ListNode();
    cin >> first;
    for (size_t i = 0; i < first; i++)
    {
        cin >> ele1;
        l1->insert_end(ele1);
    }
    cin >> second;
    for (size_t i = 0; i < second; i++)
    {
        cin >> ele2;
        l2->insert_end(ele2);
    }
    l1->display(l1->header);
    cout << endl;
    l2->display(l2->header);
    cout << endl;
    ListNode *temp = new ListNode();
    ListNode *t = new ListNode();
    t = addTwoNumbers(l1->header, l2->header);
    t->display(t);
}