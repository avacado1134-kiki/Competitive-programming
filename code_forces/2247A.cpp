#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int product = 1;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            product *= x;
        }

        if (n % 2 == 1) {
            cout << "NO\n";
        } else {
            int expected;

            if ((n / 2) % 2 == 0)
                expected = 1;
            else
                expected = -1;

            if (product == expected)
                cout << "YES\n";
            else
                cout << "NO\n";
        }
    }

    return 0;
}