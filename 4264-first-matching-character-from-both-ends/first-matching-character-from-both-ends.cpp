class Solution {
public:
    int firstMatchingIndex(string s) {
        int ans=INT_MAX;
        for(int i=0; i<s.size(); i++){
            if(s[i]==s[s.size()-i-1])ans=min(ans,i);
        }
        if(ans==INT_MAX)return -1;
        return ans;
    }
};