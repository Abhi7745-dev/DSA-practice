class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        return max({abs(1LL*nums[0]*nums[1]),
            abs(1LL*nums[nums.size()-1]*nums[nums.size()-2]),
            abs(1LL*nums[0]*nums[nums.size()-1])}) * 100000LL;
    }
};