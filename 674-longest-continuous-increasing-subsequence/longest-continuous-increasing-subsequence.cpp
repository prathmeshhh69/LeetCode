class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
        int maxLength=INT_MIN;
        int r=1;
        int n=nums.size();
        if(n<=1)return 1;
        int currLength=1;
        while(r<n){
           if(nums[r] > nums[r-1]){
            currLength++;
           }
           else currLength=1;
           maxLength=max(maxLength,currLength);
           r++;
        }
        return maxLength;
    }
};