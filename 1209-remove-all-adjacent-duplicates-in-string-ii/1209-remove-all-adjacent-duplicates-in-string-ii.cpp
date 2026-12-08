class Solution {
public:
    string removeDuplicates(string s, int k) {

        stack<pair<char, int>> st;

        for(int i=0; i<s.length(); i++) {

            if(st.empty() || st.top().first !=  s[i]) {
                st.push({s[i], 1});
            }
            else{
                st.top().second++;

                if(st.top().second == k) {
                    st.pop();
                }
            }
        }

        string ans = "";

        while(!st.empty()) {
            char ch = st.top().first;
            int count = st.top().second;

            while(count--) {
                ans.push_back(ch);
            }

            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};