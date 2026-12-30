class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n=arr.size();
        int count=0;
        vector<string>result;
        unordered_map<string,int>mpp;
        for(int i=0; i<n; i++){
            mpp[arr[i]]++;
        }
        for(int i=0; i<n; i++){
            if(mpp[arr[i]]==1){
                result.push_back(arr[i]);
                count++;
            }
        }
        if(count < k)return "";
        return result[k-1];
    }
};