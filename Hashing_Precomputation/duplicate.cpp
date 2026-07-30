// class Solution {
// public:
//     bool containsDuplicate(vector<int>& nums) {
//         int hash[100001] = {0};

//         for (int i = 0; i < nums.size(); i++) {
//             hash[nums[i]]++;

//             if (hash[nums[i]] > 1) {
//                 return true;
//             }
//         }

//         return false;
//     }
// };

// class Solution {
// public:
//     bool containsDuplicate(vector<int>& nums) {
//         unordered_map<int, int> hash;  //unordered map as hash array or it will not work under -ve values indices

//         for (int i = 0; i < nums.size(); i++) {
//             hash[nums[i]]++;

//             if (hash[nums[i]] > 1) {
//                 return true;
//             }
//         }

//         return false;
//     }
// };