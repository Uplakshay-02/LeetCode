class Solution {
public:
    int maxArea(vector<int>& nums) {
        int maxWater = 0;
        int i=0, j=nums.size()-1;
            while(i<j){
                int w=j-i;
                int height = min(nums.at(i),nums.at(j));
                int currWater = w*height;
                maxWater = max(maxWater,currWater);
                if(nums.at(i)<nums.at(j)){
                    i++;
                } else {
                    j--;
                }
            } 
            return maxWater;
    }
};