#include <bits/stdc++.h>
using namespace std;
int main()
{
    // -10^9<int<10^9
    // -10^18<long long int<10^18
    int a = 100000;
    int b = 100000;
    long long int c = a * 1LL * b; // made a long long int so that no overflow
    cout << c << endl;

    // WE CAN ALSO USE DOUBLE AS ITS RANGE IS MUCH MORE THAN INT BUT SHOULD AVOID TO USE IT be in the range(10^18 only)


    // double a = 100000;
    // double b = 100000;
    // double c = a * 1LL * b; // made a long long int so that no overflow
    // cout << fixed <<setprecision(0)<< c << endl;
    // //FIXED for no scientific answer like 1e3 and SETPRECISION() iss for no decimal after zeroes


    //question// constrains:
    // 1<=l<=10^9
    // 1<=b<=10^9
    // int l,b1;//not applicable for all test cases, it will overflow as 10^9*10^9=10^18 but int range is only till 10^9 so use long long int 
    long long int l,b1;
    //OR
    cin>>l>>b1;
    cout<<l*b1<<endl;
    cout<<l*1LL*b1<<endl;//now it will store in 10^18
}
