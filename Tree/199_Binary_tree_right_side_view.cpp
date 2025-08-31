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

// void rightSide(TreeNode *root, vector<int> &vec)
// {
//     if (root == nullptr)
//         return;

//     queue<TreeNode *> q;
//     q.push(root);
//     while (!q.empty())
//     {
//         TreeNode *first = q.front();
//         vec.push_back(first->val);
//         q.pop();
//         // if left exist do nothing
//         // if (first->left != nullptr)
//         // {
//         //     q.push(first->left);
//         // }
//         if (first->right != nullptr)
//         {

//             q.push(first->right);
//         }
//     }
// }

vector<int> rightSideView(TreeNode *root)
{
    vector<int> vec;
    queue<TreeNode *> q;
    if (root == nullptr)
        return vec;

    q.push(root);
    while (!q.empty())
    {
        int n = q.size();
        for (int i = 0; i < n; i++)
        {
            TreeNode *first = q.front();

            q.pop();
            if (i == n - 1)
            {
                vec.push_back(first->val);
            }
            if (first->left != nullptr)
            {
                q.push(first->left);
            }
            if (first->right != nullptr)
            {

                q.push(first->right);
            }
        }
    }
    return vec;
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
    vector<int> vec = rightSideView(tree.root);
    for (int i = 0; i < vec.size(); i++)
    {
        cout << vec[i] << " ";
    }
}