#include <bits/stdc++.h>
using namespace std;
int pivotIndex(vector<int> &nums)
{
    int n = nums.size();
    int ans = -1;
    vector<int> prefix(n + 1);
    vector<int> suffix(n + 1);
    prefix[0] = 0;
    suffix[n] = 0;
    for (int i = 0; i < n; ++i)
    {
        prefix[i + 1] = nums[i] + prefix[i];
    }
    for (int i = n - 1; i >= 0; --i)
    {
        suffix[i] = nums[i] + suffix[i + 1];
    }
    for (int i = 0; i < n; i++)
    {
        int aux = suffix[i] - prefix[i + 1];
        if (aux == 0)
        {
            ans = i;
            break;
        }
    }
    return ans;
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
    ans = pivotIndex(in);
    cout << ans << endl;
}