#include <bits/stdc++.h>
using namespace std;

int main()
{
    int x;
    cin >> x;
    int distance = x;
    for (int i = 1; i <= 5; i++)
    {
        if ((x / i < distance) && (x / i > 0))
        {
            distance = (x / i);
            if (x % i != 0)
            {
                distance++;
            }
        }
    }
    cout << distance << endl;
    return 0;
}