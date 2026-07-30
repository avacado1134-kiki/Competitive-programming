#include <bits/stdc++.h>
using namespace std;
const int N = 1e7 + 10;
long long int ar[N]; // globally declare the long array

int main()
{
    int n, m;
    cin >> n >> m;
    while (m--)
    {
        int a, b, k;
        cin >> a >> b >> k;
        for(int i=a;i<=b;++i){
            ar[i]+=k;
        }
    }
    long long mx=-1;
    for(int i=1;i<=n;i++){
        if(mx<ar[i]){
            mx=ar[i];
        }
    }
    cout<<mx<<endl;

    return 0;
}