//q> binary string to decimal
#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        string s;
        cin >> s;
        long long result = 0;
        long long power_2 = 1;
        for (int i = s.size() - 1; i >= 0; --i)
        {
            int binary_digit = s[i] - '0'; // s[i] character mein 0 hogi toh binary_digit 0 ho jayega similarly agar s[i]  character mein 1 hogi toh binary_digit 1 ho jayega
            result = result + (binary_digit * power_2);
            power_2 = power_2 * 2; //2-->2sq-->2cube
        }
        cout<<result<<endl;
    }
    return 0;
}