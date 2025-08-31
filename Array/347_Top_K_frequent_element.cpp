#include <bits/stdc++.h>
using namespace std;
class P
{

    int num;
    int freq;

public:
    P(int num, int freq)
    {
        this->num = num;
        this->freq = freq;
    }
    int getnum() const
    {
        return num;
    }
    int getfreq() const
    {
        return freq;
    }
};
class mycompare
{
public:
    int operator()(const P &p1, const P &p2)
    {
        return p1.getfreq() > p2.getfreq();
    }
};
vector<int> topKFrequent(vector<int> &nums, int k)
{
    // O(nlogn) approach
    unordered_map<int, int> mp;
    for (int i = 0; i < nums.size(); ++i)
    {
        mp[nums[i]]++;
    }
    priority_queue<P, vector<P>, mycompare> pq;
    for (auto &ele : mp)
    {
        pq.emplace(ele.first, ele.second);
        if (pq.size() > k)
        {
            pq.pop();
        }
    }
    vector<int> ans;
    while (!pq.empty())
    {
        ans.push_back(pq.top().getnum());
        pq.pop();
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