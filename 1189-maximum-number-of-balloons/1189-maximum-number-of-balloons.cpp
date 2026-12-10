class Solution {
public:
    int maxNumberOfBalloons(string text) {

        unordered_map<char, int> h;

        


        for(int i=0; i<text.length(); i++) {
            h[text[i]]++;
        }

        int count = min({

            h['b'] ,
            h['a'] ,
            h['l'] / 2,
            h['o'] / 2,
            h['n'] 
            
        }) ;

    return count;
        
    }
};