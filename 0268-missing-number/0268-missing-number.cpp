class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int mini = *min_element(nums.begin(),nums.end());
        int maxi = *max_element(nums.begin(),nums.end());
        unordered_map<int,int>m;
        for(int i:nums){
            m[i]++;
        }
        for(int i = 0;i<=maxi;i++){
            if(m.find(i) == m.end()) return i;
        }
        return maxi+1;
    }
};