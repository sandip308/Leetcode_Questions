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

    void display(ListNode *header);
};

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
bool hasCycle(ListNode *head)
{
    ListNode *slow = head, *fast = head;
    while (slow != nullptr && fast != nullptr && fast->next != nullptr)
    {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast)
        {
            return true;
        }
    }
    return false;
}

int main()
{
    ListNode *l1 = new ListNode(3);
    l1->next = new ListNode(2);
    l1->next->next = new ListNode(0);
    l1->next->next->next = new ListNode(-4);
    l1->next->next->next->next = l1->next;
    bool ans = hasCycle(l1);
    cout << ans << endl;
}