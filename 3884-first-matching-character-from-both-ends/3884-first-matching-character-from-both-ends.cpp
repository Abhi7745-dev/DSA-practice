class Solution {
public:
    int firstMatchingIndex(string s) {
       int i=0;
       int n=s.size();
       for(i=0;i<n;i++){
        if(s[i]==s[n-1-i]){
            return i;
        }
       }
       return -1;

    }
};