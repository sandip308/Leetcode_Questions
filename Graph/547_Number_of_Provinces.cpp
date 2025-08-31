#include <bits/stdc++.h>
using namespace std;

void DFS(vector<bool> &visited, vector<vector<int>> &adj, int u)
{
    if (visited[u])
    {
        return;
    }
    visited[u] = true;
    for (int v = 0; v < adj.size(); v++)
    {
        if (!visited[v] && adj[u][v] == 1)
        {
            DFS(visited, adj, v);
        }
    }
}
int main()
{
    int n, ans = 0, input;
    cin >> n;
    vector<vector<int>> isConnected(n, vector<int>(n));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> isConnected[i][j];
        }
    }
    vector<bool> visited(isConnected.size());
    for (int i = 0; i < isConnected.size(); i++)
    {
        if (!visited[i])
        {
            DFS(visited, isConnected, i);
            ans++;
        }
    }
    cout << ans << endl;
}