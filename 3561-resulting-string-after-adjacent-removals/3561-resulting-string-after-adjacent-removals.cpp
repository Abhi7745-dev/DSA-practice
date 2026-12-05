class Solution {
public:
    string resultingString(string s) {
        stack<char> stk;
        for(int i=0;i<s.size();i++){
            if(!stk.empty() && (stk.top()==s[i]+1 || stk.top()==s[i]-1|| (s[i]=='z' && stk.top()=='a') || (s[i]=='a' && stk.top()=='z'))){
                stk.pop();
            }
            
            else{
                stk.push(s[i]);
            }
            
        }
        string ans="";
            while(stk.size()!=0){
                ans+=stk.top();
                stk.pop();
            }
            reverse(ans.begin(),ans.end());
            return ans;
    }
};