class Solution {
public:
    int scoreDifference(vector<int>& nums) {
        int activescore=0,inactivescore=0;
        int active=1,inactive=0;
        int firstplayer=0;
        for(int i=0;i<nums.size();i++){
            if(i==0){
                if(active==1){
                    firstplayer=0;
                }
                else{
                    firstplayer=1;
                }
            }
            if(nums[i]%2!=0){
                if(active==1){
                    active=0;
                    inactive=1;
                }
                else{
                    active=1;
                    inactive=0;
                }
            }
            
            if((i+1)%6==0){
                if(active==1){
                    active=0;
                    inactive=1;
                }
                else{
                    active=1;
                    inactive=0;
                }
            }
            if(active==1){
                activescore+=nums[i];
            }
            else{
                inactivescore+=nums[i];
            }
        }
        if(firstplayer==0){
            return activescore-inactivescore;
        }
        return inactivescore-activescore;
    }
};