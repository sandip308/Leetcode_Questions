#include <bits/stdc++.h>
using namespace std;

void DFS(vector<vector<char>> &grid, int i, int j)
{
    if (i < 0 || i > grid.size() - 1 || j < 0 || j > grid[0].size() - 1)
    {
        return;
    }
    if (grid[i][j] != 'O')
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
    int m, n;
    cin >> m >> n;
    vector<vector<char>> board(m, vector<char>(n));
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> board[i][j];
        }
    }
    int row = board.size();
    int col = board[0].size();
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            if ((i == 0 || i == board.size() - 1 || j == 0 || j == board[0].size() - 1) && board[i][j] == 'O') // region check
            {
                DFS(board, i, j);
            }
        }
    }

    for (auto &i : board)
    {
        for (auto &j : i)
        {
            if (j == 'O')
            {
                j = 'X';
            }
            else if (j == '$')
            {
                j = 'O';
            }
        }
    }
    cout << endl;
    for (auto &i : board)
    {
        for (auto &j : i)
        {
            cout << j << " ";
        }
        cout << endl;
    }
}