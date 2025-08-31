#include <bits/stdc++.h>
using namespace std;
bool isHappy(int n)
{
    // In single digit only 7 and 1 is happy number
    int b = n, x = n;
    while (b > 9)
    {
        b = 0;
        while (x > 0)
        {
            int rem = x % 10;
            b += rem * rem;
            x = x / 10;
        }
        x = b;
    }
    if (b == 1 || b == 7)
    {
        return true;
    }
    return false;
}
int main()
{
    int input, n;
    bool ans;
    cin >> n;
    ans = isHappy(n);
    cout << ans;
}