#include <bits/stdc++.h>
using namespace std;

void DFS(vector<bool> &visited, vector<vector<int>> &adj, int u)
{
    if (visited[u])
    {
        return;
    }
    visited[u] = true;
    for (auto &v : adj[u])
    {
        if (!visited[v])
        {
            DFS(visited, adj, v);
        }
    }
}
int main()
{
    int m, n, ans = 0, input;
    cin >> m >> n;
    vector<vector<int>> grid;
    for (int i = 0; i < m; i++)
    {
        vector<int> aux;
        for (int j = 0; j < n; j++)
        {
            cin >> input;
            aux.push_back(input);
        }
        grid.push_back(aux);
    }
    vector<bool> visited(grid.size());
    for (int i = 0; i < grid.size(); i++)
    {
        if (!visited[i])
        {
            DFS(visited, grid, 0); // 0 room always open
            ans++;
        }
    }
    if (ans > 1)
    {
        cout << "False";
    }
    else
    {
        cout << "True";
    }
}