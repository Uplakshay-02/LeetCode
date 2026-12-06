class Solution {
public:
    int hammingDistance(int x, int y) {
        int a = x ^ y;
        int cnt = 0;
        while (a > 1){
            if(a & 1) cnt += 1;
            a = a >> 1;
        }
        if(a == 1) cnt++;
        return cnt;
    }
};