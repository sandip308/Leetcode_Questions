#include <bits/stdc++.h>
using namespace std;

int BFS(vector<vector<int>> &grid, int i, int j)
{
    int m = grid.size();
    int n = grid[0].size();
    int bound = 0;
    queue<pair<int, int>> q;
    vector<vector<int>> dir{{0, -1}, {0, 1}, {-1, 0}, {1, 0}};
    q.push({i, j});
    grid[i][j] = -1;
    while (!q.empty())
    {
        auto it = q.front();
        q.pop();
        for (auto &d : dir)
        {
            int f = it.first + d[0];
            int s = it.second + d[1];
            if (f < 0 || f >= m || s < 0 || s >= n || grid[f][s] == 0)
            {
                bound++;
            }
            else if (grid[f][s] == -1)
            {
                continue;
            }
            else
            {
                q.push({f, s});
                grid[f][s] = -1;
            }
        }
    }
    return bound;
}

int main()
{
    int m, n, ans = -1;
    cin >> m >> n;
    vector<vector<int>> grid(m, vector<int>(n));
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> grid[i][j];
        }
    }
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (grid[i][j] == 1)
            {
                ans = BFS(grid, i, j);
            }
        }
    }
    cout << ans;
}