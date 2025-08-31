#include <bits/stdc++.h>
using namespace std;

int canCompleteCircuit(vector<int> &gas, vector<int> &cost)
{
    int result = 0, final_result = 0;
    int gas_value = accumulate(gas.begin(), gas.end(), 0);
    int cost_value = accumulate(cost.begin(), cost.end(), 0);
    if (gas_value < cost_value)
    {
        return -1;
    }
    for (int i = 0; i < gas.size(); ++i)
    {
        result += (gas[i] - cost[i]);
        if (result < 0)
        {
            result = 0;
            final_result = i + 1;
        }
    }
    return final_result;
}

int main()
{
    vector<int> gas;
    vector<int> cost;
    int input, n, res, input1;
    cin >> n;
    for (int i = 0; i < n; ++i)
    {
        cin >> input;
        gas.push_back(input);
    }
    for (int i = 0; i < n; ++i)
    {
        cin >> input1;
        cost.push_back(input1);
    }
    res = canCompleteCircuit(gas, cost);
    cout << res << endl;
}