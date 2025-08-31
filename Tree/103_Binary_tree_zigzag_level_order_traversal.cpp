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
vector<vector<int>> zigzagLevelOrder(TreeNode *root)
{
    deque<TreeNode *> dq;
    vector<vector<int>> res;
    int c = 0;
    if (root == nullptr)
        return res;

    dq.push_front(root);
    while (!dq.empty())
    {
        int n = dq.size();
        vector<int> aux;
        c++;
        for (int i = 0; i < n; i++)
        {
            if (c % 2 == 0)
            {
                TreeNode *first = dq.back();
                aux.push_back(first->val);
                dq.pop_back();
                if (first->right)
                    dq.push_front(first->right);
                if (first->left)
                    dq.push_front(first->left);
            }
            else
            {
                TreeNode *first = dq.front();
                aux.push_back(first->val);
                dq.pop_front();
                if (first->left)
                    dq.push_back(first->left);
                if (first->right)
                    dq.push_back(first->right);
            }
        }
        res.push_back(aux);
    }
    return res;
}

int main()
{
    int n;
    BinaryTree tree;
    while (true)
    {
        cin >> n;
        if (n == -2)
            break;
        tree.insert(n);
    }
    vector<vector<int>> ans = zigzagLevelOrder(tree.root);
    for (auto i : ans)
    {
        for (int j : i)
        {
            cout << j << " ";
        }
        cout << endl;
    }
}