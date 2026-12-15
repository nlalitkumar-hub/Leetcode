class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int max_product = 0;
        for(int i = 0; i < nums.size(); i++){
            int product = 0;
            for(int j = i + 1; j < nums.size(); j++){
                product = (nums[i] - 1) * (nums[j] - 1);
                if(product > max_product){
                    max_product = product;
                }
            }
        }
        return max_product;
    }
};