#include <bits/stdc++.h>
using namespace std;
string longestPalindrome(string s)
{
    int maxi = 0;
    string res = "";
    for (int i = 0; i < s.size(); ++i)
    {

        int left = i, right = i;
        while (left >= 0 && right < s.size() && s[left] == s[right]) // odd length
        {
            if ((right - left + 1) > maxi)
            {
                res = s.substr(left, right - left + 1);
                maxi = right - left + 1;
            }
            left--;
            right++;
        }
        left = i, right = i + 1;
        while (left >= 0 && right < s.size() && s[left] == s[right]) // even length
        {
            if ((right - left + 1) > maxi)
            {
                res = s.substr(left, right - left + 1);
                maxi = right - left + 1;
            }
            left--;
            right++;
        }
    }
    return res;
}

int main()
{
    string str;
    cin >> str;
    string ans = longestPalindrome(str);
    cout << ans << endl;
}