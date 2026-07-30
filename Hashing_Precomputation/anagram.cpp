#include <iostream>
using namespace std;
class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length())
            return false;

        int freq[26] = {0}; //freq=[0,0,0...........,0,0]

        for (char c : s)
            freq[c - 'a']++;  //count characters of first string  ef c-a=3-1=2 so freq[2]++ i.e freq[2]=1

        for (char c : t)
            freq[c - 'a']--;  //subtract characters of second string t-a=19 freq[19]-- i.e freq[19]=1-0=0

        for (int i = 0; i < 26; i++) { //if all values of freq != 0 then not anagram
            if (freq[i] != 0)
                return false;
        }

        return true;
    }
};

int main(){
    Solution s;
    cout<<"True:1 or False:0 Ans:"<<s.isAnagram("cat","tac");
    
    
    return 0;
}