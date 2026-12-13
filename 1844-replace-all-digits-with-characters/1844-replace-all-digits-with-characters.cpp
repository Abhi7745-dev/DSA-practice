class Solution {
public:
    string replaceDigits(string s) {
        char x;
        int y;
        for(int i=0;i<s.size();i++){
            if(s[i]=='1' || s[i]=='2' || s[i]=='3' || s[i]=='4' || s[i]=='5' || s[i]=='6' || s[i]=='7' || s[i]=='8' || s[i]=='9' || s[i]=='0'){
                y=s[i]-'0';
                s[i]=x+y;
            }
            else{
                x=s[i];
            }
        }
        return s;
    }
};