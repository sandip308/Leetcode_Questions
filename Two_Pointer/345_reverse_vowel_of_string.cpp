#include <bits/stdc++.h>
using namespace std;
bool checkvowel(char a)
{
    char vowel[] = {'a', 'e', 'i', 'o', 'u', 'A', 'E', 'I', 'O', 'U'};
    for (int i = 0; i < 10; i++)
    {
        if (vowel[i] == a)
        {
            return true;
        }
    }
    return false;
}
string reverseVowels(string s)
{
    int left = 0, right = s.size() - 1;
    while (left <= right)
    {
        bool a = checkvowel(s[left]);
        bool b = checkvowel(s[right]);
        if ((a == true) and (b == true))
        {
            swap(s[left], s[right]);
            left++;
            right--;
        }
        else
        {
            if (a)
            {
                right--;
            }
            else if (b)
            {
                left++;
            }
            else
            {
                left++;
                right--;
            }
        }
    }
    return s;
}

int main()
{
    string s, t;
    cin >> s;
    t = reverseVowels(s);
    cout << t << endl;
}