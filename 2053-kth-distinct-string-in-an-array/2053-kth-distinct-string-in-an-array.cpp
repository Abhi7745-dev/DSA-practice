class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mpp;

        for(int i=0;i<arr.size();i++){
            mpp[arr[i]]++;
        }
        int cnt=0;
        for(int i=0;i<arr.size();i++){
            if(mpp[arr[i]]==1) cnt++;
            if(mpp[arr[i]]==1 && cnt==k){
                return arr[i];
            }
        }
        return "";
    }
};