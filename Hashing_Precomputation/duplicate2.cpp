// Q> Given an integer array nums and an integer k, return true if there are two distinct indices i and j in the array such that nums[i] == nums[j] and abs(i - j) <= k.

class Solution
{
public:
    bool containsNearbyDuplicate(vector<int> &nums , int k)
    {
        unordered_map<int, int> mp;  //we use unordered map as it can have -ve values also so when the constraint is -10^9<arr<10^9

        for (int i = 0; i < nums.size(); i++)
        {

            if (mp.find(nums[i]) != mp.end())
            {                             // existence check karne ke liye nhi toh nums[i] ek naya key value pair bana dega
                if (i - mp[nums[i]] <= k) // nums[i] ek index dega mp ka jisme pehle se maujud h
                    return true;
            }

            mp[nums[i]] = i; // latest index store karta h
        }

        return false;
    }
};
#include <vector>
#include <iostream>
#include <unordered_map>
using namespace std;


int main()
{
    vector<int> nums = {1, 2, 3, 1};
    int k = 3;
    Solution obj;
    if (obj.containsNearbyDuplicate(nums, k))
        cout << "true";
    else
        cout << "false";
    return 0;
}