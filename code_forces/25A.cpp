#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, x;
    cin >> n;
    int e = 0, d = 0;
    int a, b;
    for (int i = 1; i <= n; i++)
    {
        cin >> x;
        if (x % 2 == 0)
        {
            e++;
            a = i;
        }
        else
        {
            d++;
            b = i;
        }
    }
    if (e == 1)
    {
        cout << a;
    }
    else
    {
        cout << b;
    }
    return 0;
}