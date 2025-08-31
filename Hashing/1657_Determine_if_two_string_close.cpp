#include <bits/stdc++.h>
using namespace std;
bool closeStrings(string word1, string word2)
{
    unordered_map<char, int> first;
    unordered_map<char, int> second;
    string f_u_s, s_u_s;
    vector<int> fi;
    vector<int> se;
    if (word1.size() != word2.size())
    {
        return false;
    }
    else if (word1 == word2)
        return true;

    for (int i = 0; i < word1.size(); i++)
    {
        first[word1[i]]++;
    }
    for (int i = 0; i < word2.size(); i++)
    {

        second[word2[i]]++;
    }
    for (auto i : first)
    {
        f_u_s += i.first;
        fi.push_back(i.second);
    }
    for (auto i : second)
    {
        s_u_s += i.first;
        se.push_back(i.second);
    }
    sort(f_u_s.begin(), f_u_s.end());
    sort(s_u_s.begin(), s_u_s.end());
    if (f_u_s != s_u_s)
        return false;

    sort(fi.begin(), fi.end());
    sort(se.begin(), se.end());
    return fi == se;
}
int main()
{
    string str1, str2;
    cin >> str1;
    cin >> str2;
    bool ans = closeStrings(str1, str2);
    cout << ans;
}