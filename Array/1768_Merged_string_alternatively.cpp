#include <bits/stdc++.h>
using namespace std;
string merge(string word1, string word2)
{
    int n1 = word1.size();
    int n2 = word2.size();
    string output = "";
    if (n1 >= n2)
    {
        for (int i = 0; i < n1; i++)
        {
            if (n2 > i)
            {
                output += word1[i];
                output += word2[i];
            }
            else
            {
                output += word1[i];
            }
        }
    }
    else
    {
        for (int i = 0; i < n2; i++)
        {
            if (n1 > i)
            {
                output += word1[i];
                output += word2[i];
            }
            else
            {
                output += word2[i];
            }
        }
    }
    return output;
}
int main()
{
    string str1, str2;
    cin >> str1 >> str2;
    string s = merge(str1, str2);
    cout << s << endl;
}