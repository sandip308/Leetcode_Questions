#include <bits/stdc++.h>
using namespace std;
int maxProfit(vector<int> &prices)
{
    int mini = prices[0];
    int max_profit = 0;
    for (int i = 1; i < prices.size(); ++i)
    {
        mini = min(mini, prices[i]);
        int temp = prices[i] - mini;
        if (temp > max_profit)
        {
            max_profit = temp;
        }
    }
    return max_profit;
}

int main()
{
    int s, input, t, val;
    vector<int> vec;
    cin >> s;
    for (int i = 0; i < s; ++i)
    {
        cin >> input;
        vec.push_back(input);
    }
    t = maxProfit(vec);
    cout << t << endl;
}