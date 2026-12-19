class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int k=s.size();
        string temp="";
        int i=0;
        while(k!=temp.size() && i<words.size()){
            if(temp.size() > k)break;
            temp=temp+words[i];
            i++;
        }
        if(temp.size() > k)return false;
        if(temp==s)return true;
        return false;
    }
};