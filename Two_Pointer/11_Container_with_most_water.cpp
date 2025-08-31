#include <bits/stdc++.h>
using namespace std;

int maxArea(vector<int> &height)
{
    int s = height.size();
    int left = 0, right = s - 1;
    int max = 0;
    while ((left != right) and (right > left))
    {
        int min = 0, distance = 1;
        if (height[left] < height[right])
        {
            min = height[left];
            distance = (right - left);
            if ((min * distance) > max)
            {
                max = min * distance;
            }
            left++;
        }
        else if (height[left] > height[right])
        {
            min = height[right];
            distance = (right - left);
            if ((min * distance) > max)
            {
                max = min * distance;
            }
            right--;
        }
        else
        {
            min = height[left];
            distance = (right - left);
            if ((min * distance) > max)
            {
                max = min * distance;
            }
            left++;
            right--;
        }
    }
    return max;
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
    int max = maxArea(vec);
    cout << max << endl;
}