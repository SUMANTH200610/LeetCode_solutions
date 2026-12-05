class Solution {
public:
    int absDifference(vector<int>& nums, int k) {
        int sum1 = 0,sum2 = 0;
        sort(nums.begin(),nums.end());
        for(int i = 0;i<k;i++){
            sum1 += nums[i];
            sum2 += nums[nums.size()-i-1];
        }
        return sum2-sum1;
    }
};