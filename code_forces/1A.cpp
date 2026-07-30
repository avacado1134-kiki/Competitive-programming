#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long n,m,a;
    cin>>n>>m>>a;
    // long long s=n*m;
    // long long f=a*a;
    long long l=n/a;
    if (n%a!=0){
        l++;
    }
    long long b=m/a;
    if(m%a!=0){
        b++;
    }
    cout<<l*b;
    return 0;
}