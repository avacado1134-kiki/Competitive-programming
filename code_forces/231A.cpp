#include<bits/stdc++.h>
using namespace std;
int main(){
    int c=0;
    int n;
    cin>>n;
    while(n--){
        int x,y,z;
        cin>>x>>y>>z;
        if (x+y+z>=2){
            c++;
        }

    }
    cout<<c<<endl;
    return 0;
}