#include <bits/stdc++.h>
using namespace std;
int hIndex(vector<int> &citations)
{
    int n = *max_element(citations.begin(), citations.end());
    vector<int> bucket(n + 1, 0);
    for (int i = 0; i < citations.size(); ++i)
    {
        bucket[citations[i]]++;
    }

    int sum = 0, i = 0;
    for (i = bucket.size() - 1; i >= 0; i--)
    {
        sum += bucket[i];
        if (sum >= i)
        {
            break;
        }
    }
    return i;
}

int main()
{
    int s, input;
    int t;
    vector<int> vec;
    cin >> s;
    for (int i = 0; i < s; ++i)
    {
        cin >> input;
        vec.push_back(input);
    }
    t = hIndex(vec);
    cout << t << endl;
}