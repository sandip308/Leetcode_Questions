#include <bits/stdc++.h>
using namespace std;
vector<int> topKFrequent(vector<int> &nums, int k)
{
    // O(n) approach
    unordered_map<int, int> mp;
    for (int i = 0; i < nums.size(); ++i)
    {
        mp[nums[i]]++;
    }
    int n = nums.size();
    vector<vector<int>> bucket(n + 1);
    for (auto &element : mp)
    {
        bucket[element.second].push_back(element.first);
    }
    int last_index = bucket.size();
    vector<int> ans;

    while (ans.size() < k && last_index >= 0)
    {
        for (auto &ele : bucket[last_index - 1])
        {
            ans.push_back(ele);
        }
        last_index--;
    }
    return ans;
}

int main()
{
    int s, input, t;
    vector<int> vec;
    vector<int> result;
    cin >> s;
    for (int i = 0; i < s; ++i)
    {
        cin >> input;
        vec.push_back(input);
    }
    cin >> t;
    result = topKFrequent(vec, t);
    for (auto &i : result)
    {
        cout << i << " ";
    }
}