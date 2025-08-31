#include <bits/stdc++.h>
using namespace std;
void Backtrack(int id, int n, int k, vector<int> &aux, vector<vector<int>> &result)
{
    if (k == 0)
    {
        result.push_back(aux);
        return;
    }
    if (id > n)
        return;

    aux.push_back(id);
    Backtrack(id + 1, n, k - 1, aux, result); // Include
    aux.pop_back();
    Backtrack(id + 1, n, k, aux, result);
}
vector<vector<int>> combine(int n, int k)
{
    vector<int> aux;
    vector<vector<int>> result;
    Backtrack(1, n, k, aux, result);
    return result;
}
int main()
{
    int n, k;
    cin >> n >> k;
    vector<vector<int>> result = combine(n, k);
    for (auto &i : result)
    {
        for (auto &j : i)
        {
            cout << j << " ";
        }
        cout << endl;
    }
}
