#include <bits/stdc++.h>
using namespace std;
int trap(vector<int> &height)
{
    int n = height.size();
    vector<int> left(n);
    vector<int> right(n);
    int max_value = height[0];
    left[0] = height[0];
    right[n - 1] = height[n - 1];
    for (int i = 1; i < n; ++i)
    {
        max_value = max(max_value, height[i]);
        left[i] = max_value;
    }
    max_value = height[n - 1];
    for (int i = n - 2; i >= 0; --i)
    {
        max_value = max(max_value, height[i]);
        right[i] = max_value;
    }
    int ans = 0;
    for (int i = 0; i < n; ++i)
    {
        ans += (min(left[i], right[i]) - height[i]);
    }
    return ans;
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
    t = trap(vec);
    cout << t << endl;
}