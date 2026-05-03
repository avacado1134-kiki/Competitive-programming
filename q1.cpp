//q> convert each word of the sentence in diff lines and  in upeer case withut using any inbuilt function 
#include <iostream>
using namespace std;

char upper(char ch){
    return 'A' + (ch -'a');
}
int main(){
    while (true){
        string sen;
        cin>>sen; //cin toh saare spaces igmore kar deta hai 
        if(sen.size()==0){
            break;
        }
        for(int i=0;i<sen.size();++i){
            sen[i]=upper(sen[i]);
        }
        cout<<sen<<endl;
    }
    return 0;
}