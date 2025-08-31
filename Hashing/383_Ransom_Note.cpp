#include <bits/stdc++.h>
using namespace std;
bool canConstruct(string ransomNote, string magazine)
{
    int count = 0;
    vector<int> mp(128, 0);
    for (int i = 0; i < magazine.size(); i++)
    {
        mp[magazine[i]]++;
    }
    for (int i = 0; i < ransomNote.size(); ++i)
    {
        if (mp[ransomNote[i]] > 0)
        {
            count++;
            mp[ransomNote[i]]--;
        }
        else
        {
            break;
        }
    }
    return count == ransomNote.size() ? true : false;
}
int main()
{
    string str, magazine;
    bool ans;
    cin >> str;
    cin >> magazine;
    ans = canConstruct(str, magazine);
    cout << ans;
}