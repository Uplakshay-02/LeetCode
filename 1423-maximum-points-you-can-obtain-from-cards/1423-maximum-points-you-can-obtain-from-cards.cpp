class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();
        int lsum = 0, rsum = 0, maxsum =0;
        for(int i = lsum; i < k; i++){
            lsum += cardPoints[i];
        }
        maxsum = lsum;

        int rightIdx = n-1;
        for(int i = k-1; i >= 0; i--){
            lsum -= cardPoints[i];
            rsum += cardPoints[rightIdx];
            maxsum = max(maxsum, lsum+rsum);
            rightIdx--;

        }
        return maxsum;
    }
};