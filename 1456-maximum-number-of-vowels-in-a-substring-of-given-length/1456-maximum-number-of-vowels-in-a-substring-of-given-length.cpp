class Solution {
public:
    int maxVowels(string s, int k) {
        int count = 0;
        int left = 0;
        int maxi = 0;
        for(int i = 0; i<s.length(); i++){
            if(s[i] == 'a' || s[i] == 'e' ||
               s[i] == 'i' || s[i] == 'o' ||
               s[i] == 'u') {
                count++;
            }
            if((i - left +1) == k){
                maxi = max(maxi, count);

                if(s[left] == 'a' || s[left] == 'e' ||
                   s[left] == 'i' || s[left] == 'o' ||
                   s[left] == 'u') {
                    count--;
                }

                left++;
            }
        }
        return maxi;
    }
};