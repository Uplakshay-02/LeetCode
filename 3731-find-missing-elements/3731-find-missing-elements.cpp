class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int n = nums.size();

        int mini = nums[0];
        int maxi = nums[0];

        vector<int> result;

        for(int i = 0; i < n; i++){
            mini = min(mini, nums[i]);
            maxi = max(maxi, nums[i]);
        }

        for(int i = mini; i <= maxi; i++){
            if(find(nums.begin(), nums.end(), i) == nums.end()){
                result.push_back(i);
            }
        }

        return result;
    }
};