class Solution {
public:
    int numberOfSteps(int num) {
        if(num == 0) return 0;
        int step = 0;
        while(num > 0){
            if((num & 1) == 0){  // n is even
                num = num >> 1;
                step += 1;
            }
            else {
                num = num ^ 1;
                step += 1;
            }
        }
        return step;
    }
};