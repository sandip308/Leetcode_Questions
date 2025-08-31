#include <bits/stdc++.h>
using namespace std;

void DFS(int n, int pos, vector<bool> &visited, int &ans)
{
    if (pos > n)
    {
        ans++;
        return;
    }
    for (int i = 1; i <= n; i++)
    {
        if (!visited[i] && ((pos % i == 0) || (i % pos == 0)))
        {
            visited[i] = true;
            DFS(n, pos + 1, visited, ans);
            visited[i] = false;
        }
    }
}

int countArrangement(int n)
{
    vector<bool> visited(n + 1, false);
    int ans = 0;
    DFS(n, 1, visited, ans);
    return ans;
}

int main()
{
    int n;
    cin >> n;
    int res = countArrangement(n);
    cout << res << endl;
}