class Solution {
public:
    bool isPerfectSquare(int num) {
        if(num == 1) return true;
        int size = num/2;
       float val;
       int valu;
       for(int i=0;i<=size;i++){
        if(1LL * i*i == num) return true;
        if(1LL * i*i > num) break;
       }
       return false;
    }
};