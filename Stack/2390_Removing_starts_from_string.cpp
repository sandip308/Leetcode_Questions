#include <bits/stdc++.h>
using namespace std;
string removeStars(string s)
{
    string ans;
    stack<char> st;
    if (s[0] != '*')
    {
        st.push(s[0]);
    }
    for (int i = 1; i < s.size(); i++)
    {
        if (s[i] == '*' && st.top() != '*' && !st.empty())
        {
            st.pop();
        }
        else
        {
            st.push(s[i]);
        }
    }
    while (!st.empty())
    {
        ans += st.top();
        st.pop();
    }
    reverse(ans.begin(), ans.end());
    return ans;
}
int main()
{
    string str, ans;
    cin >> str;
    ans = removeStars(str);
    cout << ans << endl;
}