#include <bits/stdc++.h>
using namespace std;
int maxProfit(vector<int> &prices)
{
    int min = prices[0], max_profit = 0, sum = 0;
    for (int i = 0; i < prices.size(); ++i)
    {
        int price = prices[i] - min;
        if (price > max_profit)
        {
            max_profit = price;
            if (i == prices.size() - 1)
            {
                sum += max_profit;
                return sum;
            }
        }
        else
        {
            min = prices[i];
            sum += max_profit;
            max_profit = 0;
        }
    }
    return sum;
}

int main()
{
    int s, input;
    int t;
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