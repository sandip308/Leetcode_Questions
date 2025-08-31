#include <bits/stdc++.h>
using namespace std;

int climbStairs(int n)
{
    int first = 0;
    int second = 1;
    int third = 1;
    int sum = 0;
    if (n == 0)
        return 0;
    else if (n == 1)
        return 1;
    else if (n == 2)
        return 1;
    for (int i = 3; i <= n; i++)
    {
        sum = first + second + third;
        first = second;
        second = third;
        third = sum;
    }
    return sum;
}

int main()
{
    int n, input;
    cin >> n;

    int max = climbStairs(n);
    cout << max << endl;
}