#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s, digit;
    cin >> s;
    for (char c : s)
    {
        if (isdigit(c))
        {
            digit += c;
        }
    }
    sort(digit.begin(), digit.end());
    int j = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if (isdigit(s[i]))
        {
            s[i] = digit[j];
            j++;
        }
    }
    cout << s;
    return 0;
}