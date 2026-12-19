class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=s.size();
        string temp="";
        int m=0;
        bool ans=false;
        for(int i=0;i<words.size();i++){
            if(m<n){
                temp+=words[i];
                m+=words[i].size();
                if(m==n && s==temp){
                    ans=true;
                    break;
                }
            }
            else if(m>=n){
                ans=false;
                break;
            }
        }
        return ans;
    }
};