// Q> Given two integer arrays a and b, the task is to find the numbers which are present in the first array a, but not present in the second array b.

// Note: Numbers to be returned should in order as they appear in array a.

// Examples :

// Input: a[] = [1, 2, 3, 4, 5, 10], b[] = [2, 3, 1, 0, 5]
// Output: [4, 10]
// Explanation: 4 and 10 are present in first array, but not in second array.
// Input: a[] = [4, 3, 5, 9, 11], b[] = [4, 9, 3, 11, 10]
// Output: [5]
// Explanation: Second array does not contain element 5.
// Input: a[] = [9], b[] = [7, 9, 4, 9, 9, 9]
// Output: []
// Constraints:
// 1 <= a.size(), b.size() <= 105
// 1 <= a[i] <= 105
// 1 <= b[i] <= 105

#include <iostream>
#include <vector>
using namespace std;


class Solution
{
public:
    vector<int> findMissing(vector<int> &a, vector<int> &b)
    {

        // unordered_set<int> s;  its an integer set

        // Store all elements of b in the hash set
        // for (int i = 0; i < b.size(); i++) {
        //     s.insert(b[i]);
        // }
        //     vector<int> ans;

        //     // Check each element of a
        //     for (int i = 0; i < a.size(); i++) {
        //         if (s.find(a[i]) == s.end()) {
        //             ans.push_back(a[i]);
        //         }
        //     }

        //     return ans;
        // }
        // };
        // OR
        vector<int> hash(100001, 0); // fixed size of vector initialised to 0
        for (int i = 0; i < b.size(); i++)
        {
            hash[b[i]] = 1;  //hash array
        }
        cout<<endl;

        vector<int> ans;
        for (int i = 0; i < a.size(); i++)
        {
            if (hash[a[i]] == 0)
            {
                ans.push_back(a[i]);   //push_back is used to add an element at the end of a vector
            }
        }
        return ans;
    }
};
int main()
{
    vector <int> a= {1, 2, 3, 4, 5, 10};
    vector <int> b = {2, 3, 1, 0, 5};
    Solution obj;
    vector <int> result=obj.findMissing(a,b);
    // cout << result;  c++ does not know how to print an entire vector directly use looping
    for (int i=0;i<result.size();i++){
        cout<<result[i]<<" ";
    }
    return 0;
}

//Output Works as
//initialy  hash[1]=0
        // hash[2]=0
        //hash[3]=0
        // ...
//After hash array of b
//hash[0]=1
//hash[1]=1
//hash[2]=1
//hash[3]=1
//hash[5]=1

//Check elements in a
//hash[4]==0 -->i.e missing in b so add in a vector
//hash[10]==0-->missing so add