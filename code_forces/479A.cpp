#include <bits/stdc++.h>
using namespace std;
int main()
{

    int a, b, c;
    cin >> a;
    cin >> b;
    cin >> c;
    int t = a + b + c;
    int q = a + b * c;
    int w = a * (b + c);
    int e = a * b * c;
    int r = (a + b) * c;
    int u = (a * b) + c;
    int ans=max({t,q,w,e,r,u});
    cout<<ans;
    return 0;
}