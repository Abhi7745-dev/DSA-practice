class Solution {
public:
    int secondHighest(string s) {
        int ans=-1;
        int maxi=-1;
        for(int i=0;i<s.size();i++){
            int digit=s[i]-'0';
            if(digit>maxi && digit<=9 && digit>=0){
                ans=maxi;
                maxi=digit;
            }
            else if(digit>ans && digit<maxi && digit<=9 && digit>=0){
                ans=digit;
            }
        }
        return ans;
    }
};