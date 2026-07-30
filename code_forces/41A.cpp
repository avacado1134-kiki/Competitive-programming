#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    string t;
    cin>>s;cin>>t;
    string rev;
    rev=s;
    reverse(rev.begin(),rev.end());
    if (t==rev){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
}