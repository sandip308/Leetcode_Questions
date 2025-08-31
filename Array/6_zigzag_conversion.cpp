#include <bits/stdc++.h>
using namespace std;
string convert(string s, int numRows)
{
    string ans;
    vector<vector<char>> vec(numRows);
    int k = 0;
    int direct = -1;
    if (numRows == 1)
    {
        return s;
    }
    else
    {
        for (char &c : s)
        {
            vec[k].push_back(c);
            if (k == 0 || k == numRows - 1)
            {
                direct *= -1;
            }
            k += direct;
        }
        for (auto &p : vec)
        {
            for (auto &c : p)
            {
                ans += c;
            }
        }
    }
    return ans;
}

int main()
{
    string str, result;
    int nr;
    cin >> str;
    cin >> nr;
    result = convert(str, nr);
    cout << result << endl;
}