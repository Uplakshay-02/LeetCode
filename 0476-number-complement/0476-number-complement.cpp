class Solution {
public:
    // here mask is 111 for 3 digit (101 ^ 111 = 010)
    int findComplement(int num) {
        int mask = 0;
        while(mask < num){
            mask = (mask << 1) | 1;
        }
        return num ^ mask;
    }
};