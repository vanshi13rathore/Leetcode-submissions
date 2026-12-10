class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {

        unordered_map<char, int> h;

        for(int i=0; i<magazine.length(); i++) {
            h[magazine[i]]++;
        }
        
        for(int i=0; i<ransomNote.length(); i++) {

            if(h[ransomNote[i]] == 0) {
                return false;
            }
            h[ransomNote[i]]--;
        }
        return true;
    }
};