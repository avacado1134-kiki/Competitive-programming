#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    set<char> l;
    for (char ch : s)
    {
        l.insert(ch);
    }
    if (l.size()%2==0){
        cout<<"CHAT WITH HER!";
    }
    else{
        cout<<"IGNORE HIM!";
        }
    return 0;
}