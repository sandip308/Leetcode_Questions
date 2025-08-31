#include <bits/stdc++.h>
using namespace std;
bool searchMatrix(vector<vector<int>> &matrix, int target)
{
    int row = matrix.size();
    int col = matrix[0].size();
    int l = 0;
    int r = (row * col) - 1;
    while (l <= r)
    {
        int mid = (l + r) / 2;
        int rem = mid % col;
        int div = mid / col;

        if (matrix[div][rem] == target)
        {
            return true;
        }
        else if (matrix[div][rem] < target)
        {
            l = mid + 1;
        }
        else
        {
            r = mid - 1;
        }
    }
    return false;
}

int main()
{
    int m, n;
    cin >> m >> n;
    vector<vector<int>> v(m, vector<int>(n));
    int input, target;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> v[i][j];
        }
    }
    cin >> target;
    bool ans = searchMatrix(v, target);
    cout << ans << endl;
}