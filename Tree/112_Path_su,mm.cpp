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

bool hasPathSum(TreeNode *root, int targetSum)
{
    if (root == nullptr)
        return false;
    else if (root->val == targetSum && root->left == nullptr && root->right == nullptr)
    {
        return true;
    }
    else
        return hasPathSum(root->left, targetSum - root->val) or hasPathSum(root->right, targetSum - root->val);
}

int main()
{
    int n, sum;
    BinaryTree tree;
    while (true)
    {
        cin >> n;
        if (n == -2)
            break;
        tree.insert(n);
    }
    cin >> sum;
    bool p = hasPathSum(tree.root, sum);
    cout << p << endl;
}