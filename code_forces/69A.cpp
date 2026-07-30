#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int sum=0;
    int sum1=0;
    int sum2=0;
    while (n--)
    {
        int x,y,z;
        cin>>x>>y>>z;
        sum+=x;
        sum1+=y;
        sum2+=z;

    }
    if(sum==0 && sum1==0 && sum2==0){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    return 0;

}