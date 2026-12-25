class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {

        int n = nums.size();

        sort(nums.begin(), nums.end());

        int duplicate = 0;
        int missing = 0;

        for(int i = 0; i < n-1; i++) {
            if(nums[i] == nums[i+1]) {
                duplicate = nums[i];
            }
        }

        for(int i = 1; i <= n; i++) {
            if(find(nums.begin(), nums.end(), i) == nums.end()) {
                missing = i;
            }
        }

        return {duplicate, missing};
    }
};