class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {

        int n = nums.size();

        int total_count = 0;

        for (int i = 0; i < n; i++) {
            long count = 1;
            for (int j = i; j < n; j++) {
                count *= nums[j];

                if (count < k) {
                    total_count++;
                }
                if(count > k){
                    break;
                }
            }
        }
        return total_count;
    }
};