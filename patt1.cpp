#include <iostream>
using namespace std;
int main()
{
    // int n;
    // // for(int i=0;i<4;i++)
    // // {
    // //     for(int j=0;j<4;j++){
    // //         cout<<"* ";
    // //     }
    // //     cout<<endl;

    // cout << "by while loop" << endl;
    // int n = 4;
    // int i = 1;
    // while (i <= n)
    // {
    //     int j = 1;
    //     while (j <= n)
    //     {
    //         cout << "*";
    //         j = j + 1;
    //     }
    //     cout << endl;
    //     i = i + 1;
    //     n--;
    // }
    // int n = 4;
    // while (n > 0)
    // {
    //     int i = 1;
    //     while (i <= 4)
    //     {
    //         cout << "*";
    //         i++;
    //     }
    //     cout << endl;
    //     n--;
    // }

    // *
    // **
    // ***
    // ****
    // ******

   
    int n;
    cin >> n;
    for (int i = 1; i <= n; ++i)
    {
        for (int j = 1; j <= i; ++j)
        {
            cout << "*";
        }
        cout << endl;
    }
}

