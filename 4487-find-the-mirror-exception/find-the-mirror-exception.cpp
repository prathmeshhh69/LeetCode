class Solution {
public:
    int reverseDig(int n){
        int rev=0;
        while(n > 0){
            int digit=n%10;
            rev=rev*10 + digit;
            n=n/10;
        }
        return rev;
    }
    bool doesExist(int n, vector<int>&nums){
        for(int i=0; i<nums.size(); i++){
            if(nums[i]==n)return true;
        }
        return false;
    }
    int findMirrorException(vector<int>& nums) {
        int ans=-1;
        for(int i=0; i<nums.size(); i++){
            if(!doesExist(reverseDig(nums[i]),nums))ans=nums[i];
        }
        return ans;
    }
};