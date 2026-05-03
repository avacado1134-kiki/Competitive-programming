#include <iostream>
using namespace std;
//input:3|               //output(without ignore())       //output with(ignotr())
//abc     def           //                                //abc     def
// ghij df get          //abc      def                    // ghij df get
//abc ghi               //ghij df get                      //abc ghi

int main()
{
    //getline function
    int t;  //3
    cin>>t;
    cin.ignore(); //for ignoring cursor after 3
    //cursor jo hai woh next line mein shift ho jayega pura line woh ignore kar dega
    while(t--){
        string s;
        getline(cin,s);
        cout<<s<<endl;
    }

    return 0;
}