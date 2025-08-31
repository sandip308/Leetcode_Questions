#include <bits/stdc++.h>
using namespace std;
void Backtrack(vector<bool> &visited, vector<int> &aux, vector<vector<int>> &result, vector<int> &arr)
{
    if (aux.size() == arr.size())
    {
        result.push_back(aux);
        return;
    }
    for (int i = 0; i < arr.size(); i++)
    {
        if (!visited[i])
        {
            visited[i] = true;
            aux.push_back(arr[i]);
            Backtrack(visited, aux, result, arr);
            aux.pop_back();
            visited[i] = false;
        }
    }
}
void Swap_method(int start, vector<vector<int>> &result, vector<int> &arr)
{
    if (start == arr.size())
    {
        result.push_back(arr);
        return;
    }
    for (int i = start; i < arr.size(); i++)
    {
        swap(arr[start], arr[i]);
        // explore
        Swap_method(start + 1, result, arr);
        swap(arr[start], arr[i]);
    }
}
vector<vector<int>> permute(vector<int> &nums)
{
    int n = nums.size();
    vector<int> aux;
    vector<vector<int>> result;
    vector<bool> visited(n, false);
    // Backtrack(visited, aux, result, nums);
    Swap_method(0, result, nums);
    return result;
}
int main()
{
    int nums, n;
    cin >> n;
    vector<int> vec(n);
    for (int i = 0; i < n; i++)
    {
        cin >> vec[i];
    }
    vector<vector<int>> result = permute(vec);

    for (auto &i : result)
    {
        for (auto &j : i)
        {
            cout << j << " ";
        }
        cout << endl;
    }
}
