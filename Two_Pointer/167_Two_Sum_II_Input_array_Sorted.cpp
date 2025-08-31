#include <bits/stdc++.h>
using namespace std;
vector<int> twoSum(vector<int> &numbers, int target)
{
    vector<int> res;
    int n = numbers.size();
    int aux = 0;
    int left = 0, right = n - 1;
    while (left < right)
    {
        aux = numbers[right] + numbers[left];
        if (aux > target)
        {
            right--;
        }
        else if (aux < target)
        {
            left++;
        }
        else
        {
            res.push_back(left + 1);
            res.push_back(right + 1);
            break;
        }
    }

    return res;
}
int main()
{
    int n, input, target;
    vector<int> vec;
    cin >> n;
    for (size_t i = 0; i < n; i++)
    {
        cin >> input;
        vec.push_back(input);
    }
    cin >> target;
    vector<int> v = twoSum(vec, target);
    for (auto &i : v)
    {
        cout << i << " ";
    }
}