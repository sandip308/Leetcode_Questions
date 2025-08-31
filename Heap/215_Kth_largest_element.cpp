#include <bits/stdc++.h>
using namespace std;
int findKthLargest(vector<int> &nums, int k)
{
    priority_queue<int, vector<int>, greater<>> pq; // minheap
    for (int i = 0; i < nums.size(); ++i)
    {
        pq.push(nums[i]);
        if (pq.size() > k)
        {
            pq.pop();
        }
    }
    return pq.top();
}
int main()
{
    int input, n, k, ans;
    vector<int> in;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> input;
        in.push_back(input);
    }
    cin >> k;
    ans = findKthLargest(in, k);
    cout << ans << endl;
}