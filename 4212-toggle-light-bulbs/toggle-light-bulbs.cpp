class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>result;
        unordered_map<int,int>mpp;
        for(int i=0; i<bulbs.size(); i++){
            mpp[bulbs[i]]=0;
        }
        for(int i=0; i<bulbs.size(); i++){
            if(mpp[bulbs[i]]==0){
                mpp[bulbs[i]]=1;
            }
            else {
                mpp[bulbs[i]]=0;
            }
        }
        for(auto it:mpp){
           if(it.second==1)result.push_back(it.first);
        }
        sort(result.begin(), result.end());
        return result;
    }
};