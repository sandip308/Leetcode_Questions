#include <bits/stdc++.h>
using namespace std;

int BFS(vector<vector<char>> &maze, int i, int j)
{
    int m = maze.size();
    int n = maze[0].size();
    int ans = 0, res = INT_MAX;
    queue<pair<int, int>> q;
    vector<vector<int>> dir = {{0, -1}, {0, 1}, {-1, 0}, {1, 0}};
    q.push({i, j});
    maze[i][j] = '+';
    while (!q.empty())
    {
        ans++;
        for (int i = q.size(); i > 0; i--)
        {
            int x = q.front().first;
            int y = q.front().second;
            q.pop();
            for (auto &d : dir)
            {
                int x_ = x + d[0];
                int y_ = y + d[1];

                if (maze[x_][y_] == '+')
                {
                    continue;
                }
                else if ((x_ == 0 || x_ == m - 1 || y_ == 0 || y_ == n - 1) && maze[x_][y_] == '.')
                {
                    return ans;
                }
                else
                {
                    q.push({x_, y_});
                    maze[x_][y_] = '+';
                }
            }
        }
    }
    return -1;
}

int main()
{
    int m, n;
    cin >> m >> n;
    vector<vector<char>> maze(m, vector<char>(n));
    vector<int> entrance(2);
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> maze[i][j];
        }
    }
    cin >> entrance[0] >> entrance[1];
    int ans = BFS(maze, entrance[0], entrance[1]);
    cout << ans << endl;
}