class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int num = 100000;
        int size = nums.size()-1;
       // long long maxi = 0,maxi1 = 0;
        long long maxi = max(abs(nums[0]), abs(nums[size]));
        long long maxi1 = 0;

        if (maxi == abs(nums[0])) {
            maxi1 = max(abs(nums[1]), abs(nums[size]));
        }
        else {
            maxi1 = max(abs(nums[0]), abs(nums[size-1]));
        }

        return num*maxi*maxi1;
    }
};