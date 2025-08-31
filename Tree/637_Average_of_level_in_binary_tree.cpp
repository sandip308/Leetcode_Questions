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
vector<double> averageOfLevels(TreeNode *root)
{
    queue<TreeNode *> q;
    vector<double> res;
    if (root == nullptr)
        return res;

    q.push(root);
    while (!q.empty())
    {
        int n = q.size();
        double sum = 0.0;
        int c = 0;
        for (int i = 0; i < n; i++)
        {
            TreeNode *first = q.front();
            sum += first->val;
            q.pop();

            if (first->left)
            {
                q.push(first->left);
            }
            if (first->right)
            {
                q.push(first->right);
            }
            c++;
        }
        res.push_back(sum / c);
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
    vector<double> ans = averageOfLevels(tree.root);
    for (auto i : ans)
    {
        cout << i << " ";
    }
}