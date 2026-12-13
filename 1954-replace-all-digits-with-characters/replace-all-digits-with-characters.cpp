class Solution {
public:
    char shift(char c,int x){
        int ascii_char=c;
        ascii_char+=x;
        char temp=ascii_char;

        return temp;
    }
    string replaceDigits(string s) {
        int n=s.size();
        string result="";
        for(int i=0; i<n; i++){
           if(s[i] >= 'a' && s[i]<= 'z')result+=s[i];
           else if(i!=0) {
            int cat=s[i]-'0';
            char dawg=shift(s[i-1],cat);
            result+=dawg;
           }
        }
        return result;
    }
};