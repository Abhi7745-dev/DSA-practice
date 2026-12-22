class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int,int> mpp;
        for(int i=0;i<s.size();i++){
            mpp[s[i]-'a']++;
        }
        int dele=0;
        vector<int> freq;
        for(auto it:mpp){
            freq.push_back(it.second);
        }
        sort(freq.begin(),freq.end());
        int n=freq.size()-k;
        for(int i=0;i<n;i++){
            dele+=freq[i];
        }
        return dele;
    }
};