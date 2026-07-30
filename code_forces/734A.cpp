#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    int c=0;
    int d=0;

    for(char ch:s){
        if (ch=='A'){
            c++;

        }
        else if(ch=='D'){
            d++;
        }

    }
    if (c>d){
        cout<<"Anton";
    }
    else if(c==d){
        cout<<"Friendship";
    }
    else{
        cout<<"Danik";
    }
    return 0;
}