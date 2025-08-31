#include <bits/stdc++.h>
using namespace std;
bool isValid(string s)
{
    stack<char> st;
    for (auto i : s)
    {
        if (i == '{' or i == '[' or i == '(')
        {
            st.push(i);
        }
        else
        {
            if (!st.empty() && ((i == ')' && st.top() == '(') or (i == '}' && st.top() == '{') or (i == ']' && st.top() == '[')))
            {
                st.pop();
            }
            else
            {
                return false;
            }
        }
    }
    return st.empty() ? true : false;
}
int main()
{
    string str;
    cin >> str;
    bool ans = isValid(str);
    cout << ans << endl;
}