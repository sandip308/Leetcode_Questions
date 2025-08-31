#include <bits/stdc++.h>
using namespace std;
int evalRPN(vector<string> &tokens)
{
    stack<int> st;
    for (auto t : tokens)
    {
        if (t.size() > 1 || isdigit(t[0]))
        {
            st.push(stoi(t));
        }
        else
        {
            int a = st.top();
            st.pop();
            int b = st.top();
            st.pop();
            char ch = t[0];
            switch (ch)
            {
            case '+':
                st.push(a + b);
                break;
            case '-':
                st.push(b - a);
                break;
            case '*':
                st.push(b * a);
                break;
            case '/':
                st.push(b / a);
                break;
            }
        }
    }
    return st.top();
}
int main()
{
    vector<string> token;
    string input;
    int n, ans;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> input;
        token.push_back(input);
    }
    ans = evalRPN(token);
    cout << ans << endl;
}