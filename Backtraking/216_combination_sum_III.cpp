#include <bits/stdc++.h>
using namespace std;
void Backtrack(int id, int k, int sum, vector<int> &aux, vector<vector<int>> &result)
{
    if (k == 0 && sum == 0)
    {
        result.push_back(aux);
        return;
    }
    if ((k == 0 && sum != 0) || sum < 0)
    {
        return;
    }
    if (id > 9)
        return;

    aux.push_back(id);
    Backtrack(id + 1, k - 1, sum - id, aux, result); // Include
    aux.pop_back();
    Backtrack(id + 1, k, sum, aux, result); // exclude
}
vector<vector<int>> combinationSum3(int k, int n)
{
    vector<int> aux;
    vector<vector<int>> result;
    Backtrack(1, k, n, aux, result);
    return result;
}
int main()
{
    int n, k;
    cin >> k >> n;
    vector<vector<int>> result = combinationSum3(k, n);
    for (auto &i : result)
    {
        for (auto &j : i)
        {
            cout << j << " ";
        }
        cout << endl;
    }
}
