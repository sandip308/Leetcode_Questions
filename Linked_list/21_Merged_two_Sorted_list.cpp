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
ListNode *mergeTwoLists(ListNode *list1, ListNode *list2)
{
    ListNode *ptr0 = list1;
    ListNode *ptr2 = list2;
    ListNode *head = list1;
    ListNode *ptr1 = NULL;
    if (ptr0 == NULL)
    {
        head = ptr2;
    }
    else if (ptr2 == NULL)
    {
        head = ptr0;
    }
    else
    {
        // First merge the linked list
        ListNode *ptr4 = ptr0;
        ListNode *ptr3 = NULL;
        head = ptr0;
        while (ptr4->next != NULL)
        {
            ptr4 = ptr4->next;
        }
        ptr4->next = ptr2;
        // Merged link list ends here
        while (ptr0 != NULL && ptr2 != NULL && ptr0 != ptr2)
        {
            if (ptr0->val <= ptr2->val)
            {
                ptr1 = ptr0;
                ptr0 = ptr0->next;
            }
            else
            {
                ptr3 = ptr2->next;
                if (ptr1 != NULL)
                {
                    ptr1->next = ptr2;
                }
                else
                {
                    head = ptr2;
                }
                ptr2->next = ptr0;
                ptr4->next = ptr3;
                ptr1 = ptr2;
                ptr2 = ptr3;
            }
        }
    }
    // For display data
    // ListNode *p = new ListNode();
    // p = head;
    // while (p != NULL)
    // {
    //     cout << p->val << " ";
    //     p = p->next;
    // }
    return head;
}
int main()
{
    ListNode *l1 = new ListNode();
    ListNode *l2 = new ListNode();
    ListNode *ptr = new ListNode();
    int n, input, p, t;
    cin >> n;
    for (size_t i = 0; i < n; i++)
    {
        cin >> input;
        l1->insert_end(input);
    }
    cin >> t;
    for (size_t i = 0; i < t; i++)
    {
        cin >> p;
        l2->insert_end(p);
    }
    ptr = mergeTwoLists(l1->header, l2->header);
    ptr->display(ptr);
}