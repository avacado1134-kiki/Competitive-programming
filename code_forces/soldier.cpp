#include <bits/stdc++.h>
using namespace std;
int main()
{
    int k, n, w;
    int s =0;
    cin >> k >> n >> w;
    for (int i = 1; i <= w; i++)
    {
        s+= k * i;
    }
    if (s <= n)
    {
        cout << 0;
    }
    else
    {
        cout << s - n;
    }

    return 0;
}