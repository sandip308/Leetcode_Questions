#include <bits/stdc++.h>
using namespace std;
void reverseString(vector<char> &s)
{
    int left = 0, right = s.size() - 1;
    while (left <= right)
    {
        swap(s[left], s[right]);
        left++;
        right--;
    }
    for (auto &i : s)
    {
        cout << i << " ";
    }
}

int main()
{
    vector<char> s;
    char input;
    int n;
    cin >> n;
    for (size_t i = 0; i < n; i++)
    {
        cin >> input;
        s.push_back(input);
    }
    reverseString(s);
}