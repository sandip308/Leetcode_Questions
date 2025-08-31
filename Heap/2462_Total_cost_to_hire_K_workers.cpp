#include <bits/stdc++.h>
using namespace std;
long long totalCost(vector<int> &costs, int k, int candidates)
{
    long long sum = 0;
    priority_queue<int, vector<int>, greater<>> pql; // minheap
    priority_queue<int, vector<int>, greater<>> pqr;
    int left = 0, right = costs.size() - 1;
    for (int i = 0; i < k; ++i)
    {
        while (pql.size() < candidates && left <= right)
        {
            pql.push(costs[left++]);
        }
        while (pqr.size() < candidates && right >= left)
        {
            pqr.push(costs[right--]);
        }
        if (pql.empty())
        {
            sum += pqr.top();
            pqr.pop();
        }
        else if (pqr.empty())
        {
            sum += pql.top();
            pql.pop();
        }
        else if (pql.top() <= pqr.top())
        {
            sum += pql.top();
            pql.pop();
        }
        else
        {
            sum += pqr.top();
            pqr.pop();
        }
    }

    return sum;
}
int main()
{
    int input, n, k, candidates;
    vector<int> in;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> input;
        in.push_back(input);
    }
    cin >> k;
    cin >> candidates;
    long long ans = totalCost(in, k, candidates);
    cout << ans << endl;
}