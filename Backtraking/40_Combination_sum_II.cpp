#include <bits/stdc++.h>
using namespace std;
void Backtrack(int start, int target, vector<int> &candidates, vector<int> &aux, vector<vector<int>> &result)
{
    if (target < 0)
    {
        return;
    }
    else if (target == 0)
    {
        result.push_back(aux);
        return;
    }

    // if (start >= candidates.size())
    //     return;

    for (int i = start; i < candidates.size(); i++)
    {

        if ((i > start) && (candidates[i] == candidates[i - 1]))
        {
            continue;
        }
        aux.push_back(candidates[i]);
        Backtrack(i + 1, target - candidates[i], candidates, aux, result); // Include
        aux.pop_back();
    }

    // Backtrack(start + 1, target, candidates, aux, result);
}
vector<vector<int>> combinationSum(vector<int> &candidates, int target)
{
    vector<int> aux;
    vector<vector<int>> result;
    sort(candidates.begin(), candidates.end());
    Backtrack(0, target, candidates, aux, result);

    return result;
}
int main()
{
    int n, target;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cin >> target;
    vector<vector<int>> result = combinationSum(arr, target);
    for (auto &i : result)
    {
        for (auto &j : i)
        {
            cout << j << " ";
        }
        cout << endl;
    }
}
