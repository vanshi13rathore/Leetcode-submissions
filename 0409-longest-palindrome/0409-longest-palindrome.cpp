class Solution {
public:
    int longestPalindrome(string s) {

        unordered_map<char, int> h;

        for(int i=0; i<s.length(); i++) {
            h[s[i]]++;
        }

        int count = 0;
        bool oddFound = false;

        for(auto it : h) {

            if(it.second % 2 == 0) {
                count += it.second;
            }
            else{
                count += it.second-1;
                oddFound = true;
            }
        }
        if(oddFound) {
            count++;
        }

        return count;
    }
};