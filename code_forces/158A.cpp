#include <bits/stdc++.h>
using namespace std;
int main()
{
    int a[50];
    int n, k;
    cin >> n >> k;
    for (int i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    
    int t = a[k - 1];
    int c=0;
    for(int i=0;i<n;i++){
        if(a[i]>=t && a[i]>0){
            c++;
        }
    }
    cout<<c;
    return 0;
}