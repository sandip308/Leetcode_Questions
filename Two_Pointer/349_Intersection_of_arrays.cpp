#include <bits/stdc++.h>
using namespace std;
vector<int> intersection(vector<int> &nums1, vector<int> &nums2)
{
    set<int> s1(nums1.begin(), nums1.end());
    set<int> s2(nums2.begin(), nums2.end());
    set<int>::iterator it1_f = s1.begin();
    set<int>::iterator it1_l = s1.end();
    set<int>::iterator it2_f = s2.begin();
    set<int>::iterator it2_l = s2.end();
    vector<int> vec;
    set_intersection(it1_f, it1_l, it2_f, it2_l, inserter(vec, vec.begin()));
    return vec;
}

int main()
{
    vector<int> s;
    vector<int> t;
    int input1, input2;
    int n, p;
    cin >> n >> p;
    for (size_t i = 0; i < n; i++)
    {
        cin >> input1;
        s.push_back(input1);
    }
    for (size_t i = 0; i < p; i++)
    {
        cin >> input2;
        t.push_back(input2);
    }
    vector<int> vec = intersection(s, t);
    for (auto i : vec)
    {
        cout << i << " ";
    }
}