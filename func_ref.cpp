#include <iostream>
using namespace std;
// by reference means agar function mein value change ho rha toh woh globally change ho jayegi
void increment(int &n){
    n++; //4

}

int main(){
    int a=3;
    cout<<a<<endl;
    increment(a);
    cout<<a<<endl;//4
    cout<<a*40<<endl;//160 not 120
    
    return 0;
}