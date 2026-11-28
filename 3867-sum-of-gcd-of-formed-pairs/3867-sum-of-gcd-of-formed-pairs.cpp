class Solution {
public:
    long long gcdSum(vector<int>& nums) {
        vector<int> gcdii;
        int max=nums[0];

        for(int i=0;i<nums.size();i++){
            if(nums[i]>max){
                max=nums[i];
            }
            int gcdi=gcd(nums[i],max);
            gcdii.push_back(gcdi);
        }
        sort(gcdii.begin(),gcdii.end());
        int i=0,j=gcdii.size()-1;
        long long ans=0;
        while(i<j){
            ans+=gcd(gcdii[i],gcdii[j]);
            i++;
            j--;
        }

        return ans;
    }
};