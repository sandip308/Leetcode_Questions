#include <bits/stdc++.h>
using namespace std;
bool uniqueOccurrences(vector<int> &arr)
{
    unordered_map<int, int> mp;
    unordered_set<int> s;
    for (int i = 0; i < arr.size(); ++i)
    {
        mp[arr[i]]++;
    }
    for (auto i : mp)
    {
        if (s.find(i.second) == s.end())
        {
            s.insert(i.second);
        }
    }
    return mp.size() == s.size();
}
int main()
{
    int input1, n;
    vector<int> nums1;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> input1;
        nums1.push_back(input1);
    }

    bool ans = uniqueOccurrences(nums1);
    cout << ans << endl;
}