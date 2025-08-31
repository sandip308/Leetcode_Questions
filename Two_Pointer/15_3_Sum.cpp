#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> threeSum(vector<int> &nums)
{
    vector<vector<int>> vec;
    vector<int> help;
    int target = 0;
    int n = nums.size();
    sort(nums.begin(), nums.end()); // O(nlogn)
    // Actual algo should be O(n^2)
    for (int i = 0; i < n - 2; ++i)
    {
        int left = i + 1;
        int right = n - 1;
        while (left < right)
        {
            int s = nums[i] + nums[left] + nums[right];
            if (s == target)
            {
                help.push_back(nums[i]);
                help.push_back(nums[left]);
                help.push_back(nums[right]);
                left++;
                right--;
                vec.push_back(help);
                help.clear();
            }
            else if (s < target)
            {
                left++;
            }
            else
            {
                right--;
            }
        }
    }
    sort(vec.begin(), vec.end());
    vec.erase(unique(vec.begin(), vec.end()), vec.end());
    return vec;
}
int main()
{
    int n, input;
    vector<int> vec;
    cin >> n;
    for (size_t i = 0; i < n; i++)
    {
        cin >> input;
        vec.push_back(input);
    }
    vector<vector<int>> v = threeSum(vec);
    for (auto &i : v)
    {
        for (auto &j : i)
        {
            cout << j << " ";
        }
        cout << endl;
    }
}