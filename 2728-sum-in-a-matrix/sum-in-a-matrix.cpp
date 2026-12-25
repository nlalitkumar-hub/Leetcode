class Solution {
public:
    int matrixSum(vector<vector<int>>& nums) {
        int m = nums.size();
        int n = nums[0].size();

        for(int i = 0; i < m; i++){
            sort(nums[i].begin(), nums[i].end());
        }

        int sum = 0;
        for(int j = 0; j < n; j++){

            int max = 0;

            for(int i = 0; i < m; i++){
                if(nums[i][j] > max){
                    max = nums[i][j];
                }
            }
            sum = sum + max;
        }
        return sum;
    }
        
};