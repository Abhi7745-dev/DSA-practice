class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total=0;
        for(int i=0;i<nums.size();i++){
            total+=nums[i];
        }
        int indx=0;
        long long minavg=INT_MAX;
        long long prefix=0;
        int n=nums.size();
        for(int i=0;i<nums.size();i++){
            prefix+=nums[i];
            total-=nums[i];
            int leftavg=(prefix/(i+1));
            int rightavg;
            if(i!=n-1){rightavg=(total/(n-i-1));}
            else{
                rightavg=0;
            }
            long long avg=abs(leftavg-rightavg);
            if(avg<minavg){
                minavg=avg;
                indx=i;
            }
        }
        return indx;
    }
};