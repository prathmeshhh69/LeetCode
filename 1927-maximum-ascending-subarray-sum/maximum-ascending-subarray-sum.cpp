class Solution {
public:
    int maxAscendingSum(vector<int>& nums) {
        int currSum=0;
        int l=0,r=0;
        int maxSum=INT_MIN;
        int n=nums.size();

        while( r < n){
            if(r==0){
                currSum+=nums[r];
            }
            else if(r!=0) {
                if(nums[r] > nums[r-1]){
                    currSum+=nums[r];
                }
                else {
                    maxSum=max(maxSum,currSum);
                    currSum=nums[r];
                }
            }
            r++;
            if(r==n)maxSum=max(maxSum,currSum);
        }
        return maxSum;
    }
};