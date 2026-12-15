class Solution {
public:
    int sumOfSquares(vector<int>& nums) {
        int tot = 0;
        int res = 0;
        for(int i = 0; i < nums.size(); i++){
            int position = i + 1;
            if(nums.size() % position == 0){
                tot = nums[i] * nums[i];
                res = res + tot;
            }
        }
        return res;
    }
};