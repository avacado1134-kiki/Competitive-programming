#include <iostream>
using namespace std;

int main()
{
    int a;
    cin >> a;
    int b;
    cin >> b;
    int c;
    cin >> c;
    int cth;
    for (int i = 2; c > 0; i++)
    {
        if (i % a == 0 || i % b == 0)
        {
            c--;
            cth = i; // automatically cth number mil jayegi kyunki c whn pe 0 ho jayegi
        }
    }
    // cout << cth << endl;
    int lcm;
    for (int i = 1; i <= a * b; ++i)
    {
        if (i % a == 0 && i % b == 0)
        {
            lcm = i;
            break;
        }
    }
    int step;
    if (cth % a == 0 && cth % b == 0)
    {
        step = lcm;
    }
    else if (cth % a == 0)
    {
        step = a;
    }
    else if (cth % b == 0)
    {
        step = b;
    }
    for (int i = cth; i >= 0; i = i - step)
    {
        cout << i << " ";
    }
    return 0;
}