#include<bits/stdc++.h>
using namespace std;
int main(){

    int n;
    int X=0;
    string s;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>s;
        if (s=="++X"||s=="X++"){
            X++;
        }
        else{
            X--;
        }
    }
    cout<<X;
    
    return 0;
}