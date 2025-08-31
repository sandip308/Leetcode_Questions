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
void checksum(TreeNode *root, int path, int &ans)
{
    if (root == nullptr)
        return;
    else if (root->left == nullptr && root->right == nullptr)
    {
        ans += root->val + 10 * path;
    }
    checksum(root->left, 10 * path + root->val, ans);
    checksum(root->right, 10 * path + root->val, ans);
}
int sumNumbers(TreeNode *root)
{
    int ans = 0;
    checksum(root, 0, ans);
    return ans;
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
    int p = sumNumbers(tree.root);
    cout << p << endl;
}