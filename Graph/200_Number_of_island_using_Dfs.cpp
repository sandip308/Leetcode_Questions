#include <bits/stdc++.h>
using namespace std;

void DFS(vector<vector<char>> &grid, int i, int j)
{
    if (i < 0 || i >= grid.size() || j < 0 || j >= grid[0].size())
    {
        return;
    }
    if (grid[i][j] != '1')
    {
        return;
    }
    grid[i][j] = '$';
    DFS(grid, i - 1, j);
    DFS(grid, i + 1, j);
    DFS(grid, i, j - 1);
    DFS(grid, i, j + 1);
}

int main()
{
    int m, n, ans = 0;
    cin >> m >> n;
    vector<vector<char>> grid(m, vector<char>(n));
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> grid[i][j];
        }
    }
    int row = grid.size();
    int col = grid[0].size();
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (grid[i][j] == '1')
            {
                DFS(grid, i, j);
                ans++;
            }
        }
    }
    cout << ans << endl;
}