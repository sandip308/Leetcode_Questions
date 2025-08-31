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
class BST
{
public:
    TreeNode *insert(TreeNode *root, int val)
    {
        // if (val == -1)
        //     return nullptr; // -1 is used to represent a null node

        TreeNode *newNode = new TreeNode(val);
        if (root == nullptr)
            return newNode;

        TreeNode *parent = NULL;
        TreeNode *curr = root;
        while (curr != nullptr)
        {
            parent = curr;
            if (curr->val > val)
                curr = curr->left;
            else if (curr->val < val)
                curr = curr->right;
            else
                return root;
        }
        if (parent->val > val)
            parent->left = newNode;
        else
            parent->right = newNode;
        return root;
    }
};

bool isValidBST(TreeNode *root)
{
    stack<TreeNode *> st;
    TreeNode *prev = nullptr;
    while (!st.empty() || root)
    {
        while (root)
        {
            st.push(root);
            root = root->left;
        }
        root = st.top();
        st.pop();
        if (prev and prev->val > root->val)
            return false;
        prev = root;
        root = root->right;
    }
    return true;
}

int main()
{
    int n, r;
    BST tree;
    TreeNode *root;
    cout << "Enter Root of BST: ";
    cin >> r;
    root = new TreeNode(r);
    cout << "Now Push children: " << endl;
    while (true)
    {
        cin >> n;
        if (n == -2)
            break;

        root = tree.insert(root, n);
    }

    isValidBST(root);
}