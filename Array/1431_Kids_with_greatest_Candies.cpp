#include <bits/stdc++.h>
using namespace std;

vector<bool> kidsWithCandies(vector<int> &candies, int extraCandies)
{
    vector<bool> output;
    int maxi = *max_element(candies.begin(), candies.end());
    for (int i = 0; i < candies.size(); ++i)
    {
        if (candies[i] + extraCandies >= maxi)
        {
            output.push_back(true);
        }
        else
        {
            output.push_back(false);
        }
    }
    return output;
}
int main()
{
    int n, input;
    int extracandies;
    vector<int> vec;
    cin >> n;
    for (size_t i = 0; i < n; i++)
    {
        cin >> input;
        vec.push_back(input);
    }
    cin >> extracandies;
    vector<bool> op = kidsWithCandies(vec, extracandies);
    for (auto i : op)
    {
        cout << i << " ";
    }
}