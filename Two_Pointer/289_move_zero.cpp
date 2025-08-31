#include <bits/stdc++.h>
using namespace std;
void moveZeroes(vector<int> &nums)
{
    int n = nums.size();
    int left = 0, right = 1;
    while (right != n)
    {
        if (nums[left] == 0 and nums[right] != 0)
        {
            swap(nums[left], nums[right]);
            left++;
            right++;
        }
        else if (nums[left] == 0 and nums[right] == 0)
        {
            right++;
        }
        else if ((nums[left] != 0 and nums[right] == 0) or (nums[left] != 0 and nums[right] != 0))
        {
            left++;
            right++;
        }
    }

    for (auto &i : nums)
    {
        cout << i << " ";
    }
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
    moveZeroes(vec);
}