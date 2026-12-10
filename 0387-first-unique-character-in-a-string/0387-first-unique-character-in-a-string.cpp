class Solution {
public:
    int firstUniqChar(string s) {

        unordered_map<char, int> h;

        for(int i=0; i<s.length(); i++) {

            h[s[i]]++;
        }

        for(int i=0; i<s.length(); i++) {
            if(h[s[i]] == 1) {
                return i;
            }
        }
        return -1;
    }
};