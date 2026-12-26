class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int zeroCount=0;
        int maxLength=0;
        int l=0,r=0;
        int n=nums.size();

        while(r < n){
            // if(nums[r]==1){
            //     int length=r-l;
            //     maxLength=max(maxLength,length);
            // }
            if(nums[r]==0){
                zeroCount++;
            }
            while(zeroCount==2){
                if(nums[l]==0)zeroCount--;
                l++;
            }
            int length=r-l;
            maxLength=max(maxLength,length);
            r++;
        }
        return maxLength;
    }
};