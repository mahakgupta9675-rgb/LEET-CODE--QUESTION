class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int maxi = INT_MIN;
        int sum = 0;
        int left = 0;
        for(int i = 0; i<nums.size(); i++){
            sum+=nums[i];

            if((i - left +1) == k){
                maxi= max(maxi,sum);
        
                sum-=nums[left];
                left++;
            }
        }
        return (double)maxi / k;
    }
};