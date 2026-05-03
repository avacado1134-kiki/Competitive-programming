//q> product of the number input id its lsd(last digit)==2,3,5 print(yes)
#include <iostream>
using namespace std;

int main(){ 
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;//number of elements
        long long product=1;
        for(int i=0;i<n;++i)
        {
            int x;
            cin>>x;
            product=product*x;
        }
        int d=product%10;
        if(d==2 || d==3 ||d==5){
            cout<<"YES \n";

        }
        else{
            cout<<"NO";
        }
    }
     
    
    return 0;
}