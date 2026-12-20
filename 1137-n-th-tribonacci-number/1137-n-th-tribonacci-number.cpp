class Solution {
public:
    int solution(vector<int> &dp, int n){
        if(n == 0) return dp[n] = 0;
        if(n == 1) return dp[n] = 1;
        if(n == 2) return dp[n] = 1;

        if(dp[n] != -1){
            return dp[n];
        }
        return dp[n] = solution(dp, n-1) + solution(dp, n-2) + solution(dp, n-3);
    }
    int tribonacci(int n) {
        vector<int> dp (n+1, -1);
        return solution(dp, n);
    }
};

// if(n == 0) return 0;
//         if(n == 1) return 1;
//         if(n == 2) return 1;

//         return tribonacci(n-1) + tribonacci(n-2) + tribonacci(n-3);