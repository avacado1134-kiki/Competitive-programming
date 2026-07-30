// Without hashing

// Q> Given an array of n integers, given Q queries and in each query given a number X, print the count of that number in an array.
// constriants: 1<=N<=10^5
//  1<=a[i]<=10^7
//  1<=Q<=10^5
#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; ++i)
    {
        cin >> a[i];
    }
    int q;
    cin >> q;
    while (q--)
    {
        int x;
        cin >> x;
        int ct = 0;
        for (int i = 0; i < n; ++i)
        {
            if (a[i] == x)
            {
                ct++;
            }
        }
    }
    return 0;
}

// Time complexity: O(N)+O(N)+O(Q*N)=O(N^2) i.e 10^5*10^5=10^10

// WITH HASHING

#include <iostream>
using namespace std;
const int N = 1e7 + 10;
int hsh[N]; // koi bhi global array automatically 0 initialised hota hai
int main()
{
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; ++i)
    {
        cin >> a[i];
        hsh[a[i]]++; // element ki value ki increment kar rhe
    } // hsh array mein har ek element ke counter store ho jayenge
    int q;
    cin >> q;
    while (q--)
    {
        int x; // element to bw found
        cin >> x;
        cout << hsh[x] << endl;
    }

    return 0;
}

// Time complexity: O(N)+O(N)+O(Q)=O(N)=2*10^5<10^7(1 SEC MEIN HO JAYEGA RUN)