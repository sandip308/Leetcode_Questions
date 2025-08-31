#include <bits/stdc++.h>
using namespace std;

void DFS(vector<bool> &visited, int u, unordered_map<int, vector<pair<int, int>>> &adj, int &res)
{
    visited[u] = true;
    for (auto &v : adj[u])
    {
        int a = v.first;
        int b = v.second;
        if (u < a && !visited[a])
        {
            if (b == 1)
            {
                res++;
            }
            DFS(visited, a, adj, res);
        }
    }
}

int main()
{
    int n;
    cin >> n;
    vector<vector<int>> connections(n - 1, vector<int>(2));
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            cin >> connections[i][j];
        }
    }
    vector<bool> visited(n);
    unordered_map<int, vector<pair<int, int>>> adj;
    int ans = 0;
    for (int i = 0; i < connections.size(); i++)
    {
        int a = connections[i][0];
        int b = connections[i][1];
        adj[a].push_back({b, 1}); // real connection given in question
        adj[b].push_back({a, 0});
    }
    DFS(visited, 0, adj, ans);
    cout << ans << endl;
}