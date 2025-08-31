#include <bits/stdc++.h>
using namespace std;

bool DFS(int i, int j, int id, vector<vector<char>> &board, string word)
{
    if (id == word.size())
    {
        return true;
    }
    if (i < 0 || j < 0 || i >= board.size() || j >= board[0].size() || board[i][j] == '$')
    {
        return false;
    }
    if (board[i][j] != word[id])
    {
        return false;
    }
    char temp = board[i][j];
    board[i][j] = '$';
    // prepare for next move
    DFS(i, j - 1, id + 1, board, word);
    DFS(i - 1, j, id + 1, board, word);
    DFS(i, j + 1, id + 1, board, word);
    DFS(i + 1, j, id + 1, board, word);
    board[i][j] = temp;
    return false;
}

bool exist(vector<vector<char>> &board, string word)
{
    for (int i = 0; i < board.size(); i++)
    {
        for (int j = 0; j < board[0].size(); j++)
        {
            if ((board[i][j] == word[0]) && DFS(i, j, 0, board, word))
            {
                return true;
            }
        }
    }
    return false;
}

int main()
{
    int n, m;
    string str;
    cin >> m >> n;
    vector<vector<char>> grid(m, vector<char>(n, '0'));
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> grid[i][j];
        }
    }
    cin >> str;
    bool result = exist(grid, str);
    cout << result << endl;
}
