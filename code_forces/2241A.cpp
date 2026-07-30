#include <bits/stdc++.h>
using namespace std;

int main()
{
    int x, y;
    cout << "Enter x:";
    cin >> x;
    cout << "Enter y:";
    cin >> y;
    int t;
    cin >> t;

    while (t--)
    {
        if (x % y == 0)
        {
            cout << "Yes";
        }
        else
        {
            cout << "No";
        }
    }
    return 0;
}