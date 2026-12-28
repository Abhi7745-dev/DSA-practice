class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        vector<int> left;
        vector<int> right;
        int cnt=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]<pivot){
                left.push_back(nums[i]);
            }
            else if(nums[i]==pivot){
                cnt++;
            }
            else{
                right.push_back(nums[i]);
            }
        }
        nums.resize(0);
        for(int i=0;i<left.size();i++){
            nums.push_back(left[i]);
        }
        while(cnt--){
            nums.push_back(pivot);
        }
        for(int i=0;i<right.size();i++){
            nums.push_back(right[i]);
        }
        return nums;
    }
};