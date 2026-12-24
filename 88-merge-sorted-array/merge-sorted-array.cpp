class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        vector<int> nums3;
        int i = 0; int j = 0;

        while (i < m && j < n){
            if(nums1[i] < nums2[j]){
                nums3.push_back(nums1[i]);
                i++;
            }

            else{
                nums3.push_back(nums2[j]);
                j++;
            }
        }

        //copy the remaining elements of nums1
        while (i < m){
            nums3.push_back(nums1[i]);
            i++;
        }

        //copy the remaining elements of nums2
        while (j < n){
            nums3.push_back(nums2[j]);
            j++;
        }

        //copy nums3 into nums1 cause you cant return nums3 in void function
        for(int x = 0; x < nums3.size(); x++) {
            nums1[x] = nums3[x];
        }
    }
};