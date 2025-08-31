#include <bits/stdc++.h>
using namespace std;
int largestAltitude(vector<int> &gain)
{
    int n = gain.size();
    vector<int> prefix(n + 1);
    prefix[0] = 0;
    for (int i = 0; i < n; ++i)
    {
        prefix[i + 1] = gain[i] + prefix[i];
    }

    int maxi = INT_MIN;
    for (int i = 0; i <= n; ++i)
    {
        if (prefix[i] > maxi)
        {
            maxi = prefix[i];
        }
    }
    return maxi;
}
int main()
{
    int input, n, ans;
    vector<int> in;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> input;
        in.push_back(input);
    }
    ans = largestAltitude(in);
    cout << ans << endl;
}