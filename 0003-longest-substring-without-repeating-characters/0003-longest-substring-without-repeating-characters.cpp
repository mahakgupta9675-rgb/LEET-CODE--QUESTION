class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char>st;
        int left = 0;
        int maxi = 0;
        for(int i = 0; i<s.length(); i++){

            while(st.find(s[i])!=st.end()){
                st.erase(s[left]);
                left++;
            }

            st.insert(s[i]);

            maxi = max(maxi, i - left + 1);
        } 
        return maxi;
    }
};