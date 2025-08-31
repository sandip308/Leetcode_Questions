#include <bits/stdc++.h>
using namespace std;
class TreeNode
{
public:
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode()
    {
        this->val = 0;
        this->left = nullptr;
        this->right = nullptr;
    }
    TreeNode(int val)
    {
        this->val = val;
        this->left = nullptr;
        this->right = nullptr;
    }
    TreeNode(int val, TreeNode *left, TreeNode *right)
    {
        this->val = val;
        this->left = left;
        this->right = right;
    }
};
class BinaryTree
{
public:
    TreeNode *root;
    BinaryTree()
    {
        this->root = nullptr;
    }
    void insert(int val)
    {
        if (val == -1)
            return; // -1 is used to represent a null node

        TreeNode *newNode = new TreeNode(val);
        if (root == nullptr)
        {
            root = newNode;
            return;
        }
        // level order insertion
        queue<TreeNode *> q;
        q.push(root);
        while (!q.empty())
        {
            TreeNode *curr = q.front();
            q.pop();
            if (curr->left == nullptr)
            {
                curr->left = newNode;
                return;
            }
            else
            {
                q.push(curr->left);
            }
            if (curr->right == nullptr)
            {
                curr->right = newNode;
                return;
            }
            else
            {
                q.push(curr->right);
            }
        }
    }
};
bool isSameTree(TreeNode *p, TreeNode *q)
{
    if (!p && !q)
    {
        return true;
    }
    else if ((!p && q) || (p && !q))
    {
        return false;
    }
    else
    {
        return p->val == q->val and isSameTree(p->left, q->left) and isSameTree(p->right, q->right);
    }
}

int main()
{
    int n, m;
    BinaryTree tree1, tree2;
    cout << "Make binary tree for first: ";
    while (true)
    {
        cin >> n;
        if (n == -2)
            break;
        tree1.insert(n);
    }
    cout << endl
         << "Make binary tree for 2nd: ";
    while (true)
    {
        cin >> m;
        if (m == -2)
            break;
        tree2.insert(m);
    }
    cout << isSameTree(tree1.root, tree2.root) << endl;
}