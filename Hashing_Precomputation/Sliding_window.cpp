// Given an array of integers arr[]  and a number k. Return the maximum sum of a subarray of size k.

// Note: A subarray is a contiguous part of any given array.

// Examples:

// Input: arr[] = [100, 200, 300, 400], k = 2
// Output: 700
// Explanation: arr2 + arr3 = 700, which is maximum.
// Input: arr[] = [1, 4, 2, 10, 23, 3, 1, 0, 20], k = 4
// Output: 39
// Explanation: arr1 + arr2 + arr3 + arr4 = 39, which is maximum.
// Input: arr[] = [100, 200, 300, 400], k = 1
// Output: 400
// Explanation: arr3 = 400, which is maximum.
// Constraints:
// 1 ≤ arr.size() ≤ 106
// 0 ≤ arr[i] ≤ 106
// 1 ≤ k ≤ arr.size()

#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    int maxSubarraySum(vector<int> &arr, int k)
    {
        int current = 0;
        for (int i = 0; i < k; i++)
        {
            current += arr[i];
        }
        int maxx = current;
        for (int i = 1; i <= arr.size() - k; i++)
        {
            current = current - arr[i - 1] + arr[i + k - 1];
            // cout << current<<" "<<endl;
            if (current > maxx)
            {
                maxx = current;
            }
        }
        return maxx;
    }
};

int main()
{
    vector<int> arr = {1, 4, 2, 10, 23, 3, 1, 0, 20};
    int k = 4;
    Solution s;
    cout<<s.maxSubarraySum(arr,k);
    return 0;
}
