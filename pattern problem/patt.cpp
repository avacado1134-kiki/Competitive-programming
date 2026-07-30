#include <iostream>
using namespace std;
int main()
{
    // int n = 4;
    // int i = 1;
    // while (i <= 4)
    // {
    //     int j = 1;
    //     while (j <= n - i + 1)
    //     {
    //         cout << "*";
    //         j++;
    //     }
    //     cout << endl;
    //     i++;
    // }
    // int n = 4;

    // int i = 1;
    // while (i <= n)
    // {
    //     int space = i - 1;
    //     while (space)//jab tak zero nhi hoga...botrh methods ok
    //     {
    //         cout << " ";
    //         space--;
    //     }
    //     int j = 1;
    //     while (j <= n - i + 1)
    //     {
    //         cout << "*";
    //         j++;
    //     }
    //     cout << endl;
    //     i++;
    // }
    // int n = 4;

    // int i = 1;
    // while (i <= n)
    // {
    //     int space = n - i;
    //     while (space) // jab tak zero nhi hoga...botrh methods ok
    //     {
    //         cout << " ";
    //         space--;
    //     }
    //     int j = 1;
    //     while (j <= i)
    //     {
    //         cout << j;
    //         j++;
    //     }
    //     int k = i-1;
    //     while (k)
    //     {
    //         cout << k;
    //         k--;
    //     }
    //     cout << endl;
    //     i++;
    // }
    int n = 5;
    int i = 1;
    while (i <= 5)
    {
        int j = 1;
        while (j <= n - i + 1)
        {
            cout << j;
            j++;
        }
        int s = 1;
        while (s <= i - 1)
        {
            cout << "**";
            s++;
        }
        int num = n - i + 1;
        while (num)
        {
            cout << num;
            num--;
        }
        cout << endl;
        i++;
    }
}