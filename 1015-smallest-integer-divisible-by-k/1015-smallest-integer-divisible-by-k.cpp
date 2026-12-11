class Solution {
public:
    int smallestRepunitDivByK(int k) {
        if(k%2 == 0) return -1;
        long long sum = 0,cnt = 1;
        for(int i = 1;i<=k;i++){
                sum = (sum*10+1)%k;
                if(sum == 0) return i;
        }
        // while()
        return -1;
    }
};