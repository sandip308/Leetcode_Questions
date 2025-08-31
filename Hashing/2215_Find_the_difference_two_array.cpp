#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> findDifference(vector<int> &nums1, vector<int> &nums2)
{
    vector<vector<int>> ans;
    vector<int> aux;
    unordered_map<int, int> first;
    unordered_map<int, int> second;
    for (int i = 0; i < nums1.size(); i++)
    {
        if (!first[nums1[i]])
        {
            first[nums1[i]]++;
        }
    }
    for (int i = 0; i < nums2.size(); i++)
    {
        if (!second[nums2[i]])
        {
            second[nums2[i]]++;
        }
    }
    for (auto i : first)
    {
        auto it = second.find(i.first);
        if (it != second.end() && it->second != 0)
        {
            it->second--;
        }
    }
    for (auto i : second)
    {
        auto it = first.find(i.first);
        if (it != first.end() && it->second != 0)
        {
            it->second--;
        }
    }
    for (auto i : first)
    {
        if (i.second != 0)
        {
            aux.push_back(i.first);
        }
    }
    ans.push_back(aux);
    aux.clear();
    for (auto i : second)
    {
        if (i.second != 0)
        {
            aux.push_back(i.first);
        }
    }
    ans.push_back(aux);
    return ans;
}
int main()
{
    int input1, n, m, input2;
    vector<int> nums1;
    vector<int> nums2;
    cin >> n >> m;
    for (int i = 0; i < n; i++)
    {
        cin >> input1;
        nums1.push_back(input1);
    }
    for (int i = 0; i < m; i++)
    {
        cin >> input2;
        nums2.push_back(input2);
    }
    vector<vector<int>> ans = findDifference(nums1, nums2);
    for (auto i : ans)
    {
        for (auto j : i)
        {
            cout << j << " ";
        }
        cout << endl;
    }
}