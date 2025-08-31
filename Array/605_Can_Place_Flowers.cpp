#include <bits/stdc++.h>
using namespace std;
bool canPlaceFlowers(vector<int> &flowerbed, int n)
{
    int si = flowerbed.size();
    int c = 0, i = 0;
    if (n == 0)
    {
        return true;
    }
    for (i = 0; i < si - 1; ++i)
    {
        if (flowerbed[i] == 0 && (i == 0 || flowerbed[i - 1] == 0) && flowerbed[i + 1] == 0)
        {
            flowerbed[i] = 1;
            c++;
        }
    }
    if (i == (si - 1))
    {
        if (i == 0 && flowerbed[i] == 0)
        {
            flowerbed[i] = 1;
            c++;
        }
        else if (flowerbed[i] == 0 && flowerbed[i - 1] == 0)
        {
            flowerbed[i] = 1;
            c++;
        }
    }
    if (n > c)
    {
        return false;
    }
    return true;
}

int main()
{
    bool ans = false;
    int n, input, flower;
    vector<int> vec;
    cin >> n;
    for (int i = 0; i < n; ++i)
    {
        cin >> input;
        vec.push_back(input);
    }
    cin >> flower;
    ans = canPlaceFlowers(vec, flower);
    cout << ans << endl;
}