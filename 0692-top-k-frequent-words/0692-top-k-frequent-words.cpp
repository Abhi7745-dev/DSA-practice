class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string,int> mpp;
        vector<string> ans;
        for(int i=0;i<words.size();i++){
            mpp[words[i]]++;
        }
        for(auto it:mpp){
            ans.push_back(it.first);
        }
        sort(ans.begin(),ans.end(),[&](string a,string b){
            if(mpp[a]==mpp[b]){
                return a<b;
            }
            return mpp[a]>mpp[b];
        });
        ans.resize(k);
        return ans;
    }
};