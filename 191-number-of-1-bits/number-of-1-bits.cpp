class Solution {
public:
    int hammingWeight(int n) {
        int rem;
        int ones = 0;
        while (n > 0){
            rem = n % 2;
            n = n / 2;
            if(rem == 1){
                ones++;
            }
        } 
        return ones;
    }
};