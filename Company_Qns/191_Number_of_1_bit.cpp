#include <bits/stdc++.h>
using namespace std;

int hammingWeight(int n)
{
    int ans = 0;
    for (int i = 0; i < 32; i++)
    {
        if ((n >> i) & 1)
            ans++;
    }
    return ans;
}

int main()
{
    int n;
    cin >> n;
    int ans = hammingWeight(n);
    cout << ans << endl;
}