class Solution {
public:
    int findGCD(vector<int>& nums) {
        int min = nums[0];
        int max = nums[0];
        for(int i = 1; i < nums.size(); i++){
            if( nums[i] > max){
                max = nums[i];
            }
            if( min > nums[i]){
                min = nums[i];
            }
        }
        return std::gcd(min, max);
    }
};