class Solution {
public:
    int sol(vector<int> &dp, int n){
        if(n == 1) return dp[n]=1;
        if(n == 2) return dp[n]=2;
        if(dp[n] != -1){
            return dp[n];
        }
        return dp[n] = sol(dp,n-1) + sol(dp, n-2);
    }
    int climbStairs(int n) {
       vector<int> dp (n+1, -1);
        return sol(dp,n);

    }
};      

// for recursion 
// if(n == 1) return 1;
//      if(n == 2 ) return 2;

//      return climbStairs(n-1) + climbStairs(n-2); 